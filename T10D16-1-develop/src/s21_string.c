#include "s21_string.h"

#include <stdio.h>

size_t s21_strlen(const char *str) {
    size_t length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

int s21_strcmp(const char *str1, const char *str2) {
    while (*str1 && (*str1 == *str2)) {
        str1++;
        str2++;
    }
    return *(unsigned char *)str1 - *(unsigned char *)str2;
}

char *s21_strcpy(char *dest, const char *src) {
    char *initial_dest = dest;
    while ((*dest++ = *src++))
        ;
    return initial_dest;
}

char *s21_strcat(char *dest, const char *src) {
    char *ret = dest;
    while (*dest != '\0') {
        dest++;
    }
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
    return ret;
}

char *s21_strchr(char *string, int character) {
    while (*string && *string != character) {
        ++string;
    }
    if (*string == '\0') {
        return NULL;
    } else {
        return string;
    }
}

char *s21_strstr(char *string, char *pattern) {
    const char *processed = pattern;
    while (*string) {
        processed = pattern;
        while (*processed && *string == *processed) {
            ++string;
            ++processed;
        }
        if (!*processed) {
            return string - (processed - pattern);
        }
        ++string;
    }
    return NULL;
}

char *s21_strtok(char *str, char *delim) {
    static char *last = 0;
    if (str) last = str;
    if ((last == 0) || (*last == 0)) return 0;
    char *c = last;
    while (s21_strchr(delim, *c)) ++c;
    if (*c == 0) return 0;
    char *start = c;
    while (*c && (s21_strchr(delim, *c) == 0)) ++c;
    if (*c == 0) {
        last = c;
        return start;
    }
    *c = 0;
    last = c + 1;
    return start;
}