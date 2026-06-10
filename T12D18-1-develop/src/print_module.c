#include "print_module.h"

#include <locale.h>  // Для настройки локали
#include <stdio.h>
#include <time.h>

void print_log(char (*print)(char), char* message) {
    // Устанавливаем локаль
    setlocale(LC_TIME, "");

    // Получаем текущее время
    time_t now = time(NULL);
    struct tm* tm_info = localtime(&now);

    // Форматируем время в строку
    char time_buffer[9];  // HH:MM:SS
    strftime(time_buffer, sizeof(time_buffer), "%H:%M:%S", tm_info);

    // Строим сообщение и выводим его
    // Используем цикл для вывода символов сообщения

    for (const char* p = Log_prefix; *p != '\0'; p++) {
        print(*p);
    }
    print(' ');

    for (const char* p = time_buffer; *p != '\0'; p++) {
        print(*p);
    }
    print(' ');

    for (const char* p = message; *p != '\0'; p++) {
        print(*p);
    }
    print('\n');
}

char print_char(char ch) { return putchar(ch); }
