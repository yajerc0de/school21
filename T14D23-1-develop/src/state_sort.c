#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int year;
    int month;
    int day;
    int hour;
    int minute;
    int second;
    int status;  // 0 or 1
    int code;    // some integer code
} DoorState;

#define RECORD_SIZE sizeof(DoorState)

void print_record(const DoorState* record) {
    printf("%04d-%02d-%02d %02d:%02d:%02d Status: %d Code: %d\n", record->year, record->month, record->day,
           record->hour, record->minute, record->second, record->status, record->code);
}

void print_file_content(const char* filepath) {
    FILE* file = fopen(filepath, "rb");
    if (!file) {
        printf("n/a\n");
        return;
    }

    DoorState record;
    while (fread(&record, RECORD_SIZE, 1, file) == 1) {
        print_record(&record);
    }
    fclose(file);
}

int compare_records(const void* a, const void* b) {
    const DoorState* recordA = (const DoorState*)a;
    const DoorState* recordB = (const DoorState*)b;

    if (recordA->year != recordB->year) return recordA->year - recordB->year;
    if (recordA->month != recordB->month) return recordA->month - recordB->month;
    if (recordA->day != recordB->day) return recordA->day - recordB->day;
    if (recordA->hour != recordB->hour) return recordA->hour - recordB->hour;
    if (recordA->minute != recordB->minute) return recordA->minute - recordB->minute;
    return recordA->second - recordB->second;
}

void sort_file_content(const char* filepath) {
    FILE* file = fopen(filepath, "rb");
    if (!file) {
        printf("n/a\n");
        return;
    }

    fseek(file, 0, SEEK_END);
    long fileSize = ftell(file);
    if (fileSize == 0) {
        fclose(file);
        printf("n/a\n");
        return;
    }
    fseek(file, 0, SEEK_SET);

    int recordCount = fileSize / RECORD_SIZE;
    DoorState* records = malloc(fileSize);

    fread(records, RECORD_SIZE, recordCount, file);
    fclose(file);

    qsort(records, recordCount, RECORD_SIZE, compare_records);

    for (int i = 0; i < recordCount; i++) {
        print_record(&records[i]);
    }

    free(records);
}

void add_record(const char* filepath) {
    DoorState record;

    printf("Enter year: ");
    scanf("%d", &record.year);
    printf("Enter month: ");
    scanf("%d", &record.month);
    printf("Enter day: ");
    scanf("%d", &record.day);
    printf("Enter hour: ");
    scanf("%d", &record.hour);
    printf("Enter minute: ");
    scanf("%d", &record.minute);
    printf("Enter second: ");
    scanf("%d", &record.second);
    printf("Enter status (0 or 1): ");
    scanf("%d", &record.status);
    printf("Enter code: ");
    scanf("%d", &record.code);

    FILE* file = fopen(filepath, "ab");
    if (!file) {
        printf("n/a\n");
        return;
    }

    fwrite(&record, RECORD_SIZE, 1, file);
    fclose(file);

    sort_file_content(filepath);
}

void display_menu() {
    printf("Menu:\n");
    printf("0 - Display content\n");
    printf("1 - Sort and display content\n");
    printf("2 - Add a record, sort and display\n");
    printf("3 - Quit\n");
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        printf("Usage: %s <path_to_file>\n", argv[0]);
        return EXIT_FAILURE;
    }

    const char* filepath = argv[1];
    int choice;

    while (1) {
        display_menu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 0:
                print_file_content(filepath);
                break;
            case 1:
                sort_file_content(filepath);
                break;
            case 2:
                add_record(filepath);
                break;
            case 3:
                return EXIT_SUCCESS;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return EXIT_SUCCESS;
}