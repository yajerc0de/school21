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

int search_record_by_date(const char *filepath, const char *date_str) {
    FILE *file = fopen(filepath, "rb");
    if (!file) {
        return -1;
    }

    DoorState record;
    char search_date[11];
    snprintf(search_date, sizeof(search_date), "%s", date_str);

    int day, month, year;
    if (sscanf(search_date, "%d.%d.%d", &day, &month, &year) != 3) {
        fclose(file);
        return -1;
    }

    while (fread(&record, RECORD_SIZE, 1, file) == 1) {
        if (record.day == day && record.month == month && record.year == year) {
            fclose(file);
            return record.code; 
        }
    }

    fclose(file);
    return 0; 
}

int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("Usage: %s <path_to_file> <date>\n", argv[0]);
        return EXIT_FAILURE;
    }

    const char *filepath = argv[1];
    const char *date_str = argv[2];

    int code = search_record_by_date(filepath, date_str);
    if (code == -1) {
        printf("n/a\n");
    } else if (code == 0) {
        printf("n/a\n");
    } else {
        printf("%d\n", code);
    }

    return EXIT_SUCCESS;
}