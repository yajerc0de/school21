#ifndef S21_STRING_H
#define S21_STRING_H

#include <stdio.h>

size_t s21_strlen(const char *str);
int s21_strcmp(const char *, const char *);
char *s21_strcpy(char *dest, const char *src);
char *s21_strcat(char *dest, const char *src);
char *s21_strchr(char *string, int character);
char *s21_strstr(char *string, char *pattern);
char *s21_strtok(char *str, char *delim);

#endif