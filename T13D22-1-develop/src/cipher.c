#include <dirent.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PATH_LENGTH 512
#define MAX_INPUT_LENGTH 256

void print_file_content(const char *filepath) {
    FILE *file = fopen(filepath, "r");
    if (file == NULL) {
        printf("n/a\n");
        return;
    }
    char line[MAX_INPUT_LENGTH];
    int isEmpty = 1;
    while (fgets(line, sizeof(line), file)) {
        printf("%s", line);
        isEmpty = 0;
    }

    if (isEmpty) {
        printf("n/a\n");
    }

    fclose(file);
}

void append_text_to_file(const char *filepath) {
    if (fopen(filepath, "r") == NULL) {
        printf("n/a\n");
        return;
    }

    char input[MAX_INPUT_LENGTH];
    printf("Enter the text to append: ");
    while (getchar() != '\n')
        ;
    fgets(input, sizeof(input), stdin);

    FILE *file = fopen(filepath, "a");
    if (file == NULL) {
        printf("n/a\n");
        return;
    }

    fputs(input, file);
    fclose(file);
    print_file_content(filepath);
}

void caesar_cipher(const char *input, char *output, int shift) {
    while (*input) {
        char c = *input;
        if (c >= 'a' && c <= 'z') {
            c = (c - 'a' + shift) % 26 + 'a';
        } else if (c >= 'A' && c <= 'Z') {
            c = (c - 'A' + shift) % 26 + 'A';
        }
        *output++ = c;
        input++;
    }
    *output = '\0';
}

void process_files_in_directory(const char *directory, int shift) {
    DIR *dir = opendir(directory);
    if (dir == NULL) {
        printf("Could not open directory %s\n", directory);
        return;
    }

    struct dirent *entry;
    while ((entry = readdir(dir)) != NULL) {
        if (strstr(entry->d_name, ".c") != NULL) {
            char filepath[MAX_PATH_LENGTH] = "";
            // Формируем путь вручную
            strcat(filepath, directory);
            strcat(filepath, "/");
            strcat(filepath, entry->d_name);

            FILE *file = fopen(filepath, "r");
            if (file) {
                fseek(file, 0, SEEK_END);
                long length = ftell(file);
                fseek(file, 0, SEEK_SET);

                char *buffer = malloc(length + 1);
                fread(buffer, 1, length, file);
                buffer[length] = '\0';

                fclose(file);

                char *encrypted = malloc(length + 1);
                caesar_cipher(buffer, encrypted, shift);

                file = fopen(filepath, "w");
                fputs(encrypted, file);

                fclose(file);
                free(buffer);
                free(encrypted);
            }
        } else if (strstr(entry->d_name, ".h") != NULL) {
            char filepath[MAX_PATH_LENGTH] = "";
            strcat(filepath, directory);
            strcat(filepath, "/");
            strcat(filepath, entry->d_name);
            FILE *file = fopen(filepath, "w");  // Очищаем файл
            fclose(file);
        }
    }
    closedir(dir);
}

int main() {
    int choice;
    char filepath[MAX_PATH_LENGTH];
    int shift;

    do {
        printf("1. Enter file path\n");
        printf("2. Append text to the file\n");
        printf("3. Process files in directory /ai_modules1\n");
        printf("-1. Exit\n");
        printf("Choose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("n/a\n");
            while (getchar() != '\n')
                ;
            continue;
        }

        if (choice == 1) {
            printf("Enter the file path: ");
            scanf("%s", filepath);
            print_file_content(filepath);
        } else if (choice == 2) {
            append_text_to_file(filepath);
        } else if (choice == 3) {
            printf("Enter Caesar shift value: ");
            scanf("%d", &shift);
            process_files_in_directory("ai_modules1", shift);
            printf("Files processed.\n");
        } else if (choice == -1) {
            break;
        } else {
            printf("n/a\n");
        }

        printf("\n");
    } while (choice != -1);

    return 0;
}