#include "s21_string.h"

#include <stdio.h>

void s21_strlen_test() {
    char* test1 = "";
    char* test2 = "Privet";
    char* test3 = "Privet bratishka!";
    size_t len1 = 0, len2 = 6, len3 = 17;
    size_t len = s21_strlen(test1);
    printf("%s\n", test1);
    printf("%ld\n", len);
    if (len == len1) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    len = s21_strlen(test2);
    printf("%s\n", test2);
    printf("%ld\n", len);
    if (len == len2) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    len = s21_strlen(test3);
    printf("%s\n", test3);
    printf("%ld\n", len);
    if (len == len3) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
}

void s21_strcmp_test() {
    char* stest1 = "qwe";
    char* stest2 = "qwe";
    char* qtest1 = "rty!";
    char* qtest2 = "rty";
    char* rtest1 = "asd";
    char* rtest2 = "asd!";
    int s1 = 0, q1 = 33, r1 = -33;
    int s1test = s21_strcmp(stest1, stest2);
    printf("%s %s\n", stest1, stest2);
    printf("%d\n", s1test);
    if (s1test == s1) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    int q1test = s21_strcmp(qtest1, qtest2);
    printf("%s %s\n", qtest1, qtest2);
    printf("%d\n", q1test);
    if (q1test == q1) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    int r1test = s21_strcmp(rtest1, rtest2);
    printf("%s %s\n", rtest1, rtest2);
    printf("%d\n", r1test);
    if (r1test == r1) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
}

void s21_strcpy_test() {
    char copy_ch[50] = "Privet medved";
    char test_ch[50] = "Privet";
    char answ_ch[50] = "Privet";
    char* str = s21_strcpy(copy_ch, test_ch);
    printf("%s\n", test_ch);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    char copy_ch2[50] = "123456789";
    char test_ch2[50] = "12345";
    char answ_ch2[50] = "12345";
    char* str2 = s21_strcpy(copy_ch2, test_ch2);
    printf("%s\n", test_ch2);
    printf("%s\n", str2);
    if (!s21_strcmp(str2, answ_ch2)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    char copy_ch3[50] = "PiPiPuPu";
    char test_ch3[50] = "Check";
    char answ_ch3[50] = "Check";
    char* str3 = s21_strcpy(copy_ch3, test_ch3);
    printf("%s\n", test_ch3);
    printf("%s\n", str3);
    if (!s21_strcmp(str3, answ_ch3)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
}

void s21_strcat_test() {
    char copy_ch[50] = "Privet medved";
    char test_ch[] = " Privet";
    char answ_ch[] = "Privet medved Privet";
    char* str = s21_strcat(copy_ch, test_ch);
    printf("%s\n", test_ch);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");

    char copy_ch2[50] = "123456789";
    char test_ch2[] = "12345";
    char answ_ch2[] = "12345678912345";
    str = s21_strcat(copy_ch2, test_ch2);
    printf("%s\n", test_ch2);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch2)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");

    char copy_ch3[50] = "PiPiPuPu";
    char test_ch3[] = "Check";
    char answ_ch3[] = "PiPiPuPuCheck";
    str = s21_strcat(copy_ch3, test_ch3);
    printf("%s\n", test_ch3);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch3)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
}

void s21_strchr_test() {
    char copy_ch[] = "aaaaaqaaaa";
    int test_ch = 'q';
    char answ_ch[] = "qaaaa";
    char* str = s21_strchr(copy_ch, test_ch);
    printf("%s\n", copy_ch);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    char copy_ch2[] = "123456789";
    int test_ch2 = '4';
    char answ_ch2[] = "456789";
    str = s21_strchr(copy_ch2, test_ch2);
    printf("%s\n", copy_ch2);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch2)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    char copy_ch3[] = "qwerty557";
    int test_ch3 = 't';
    char answ_ch3[] = "ty557";
    str = s21_strchr(copy_ch3, test_ch3);
    printf("%s\n", copy_ch3);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch3)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
}

void s21_strstr_test() {
    char copy_ch[] = "aaaaaqvaaa";
    char test_ch[] = "qv";
    char answ_ch[] = "qvaaa";
    char* str = s21_strstr(copy_ch, test_ch);
    printf("%s\n", copy_ch);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    char copy_ch2[] = "boba@student.21-school.ru";
    char test_ch2[] = "@stu";
    char answ_ch2[] = "@student.21-school.ru";
    str = s21_strstr(copy_ch2, test_ch2);
    printf("%s\n", copy_ch2);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch2)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    char copy_ch3[] = "helloWorld";
    char test_ch3[] = "llo";
    char answ_ch3[] = "lloWorld";
    str = s21_strstr(copy_ch3, test_ch3);
    printf("%s\n", copy_ch3);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch3)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
}

void s21_strtok_test() {
    char copy_ch[] = "132qv456";
    char test_ch[] = "qv";
    char answ_ch[] = "132";
    printf("%s\n", copy_ch);
    char* str = s21_strtok(copy_ch, test_ch);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    char copy_ch2[] = "qwertyuiop";
    char test_ch2[] = "r";
    char answ_ch2[] = "qwe";
    printf("%s\n", copy_ch2);
    str = s21_strtok(copy_ch2, test_ch2);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch2)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
    char copy_ch3[] = "Hello, World!";
    char test_ch3[] = ", ";
    char answ_ch3[] = "Hello";
    printf("%s\n", copy_ch3);
    str = s21_strtok(copy_ch3, test_ch3);
    printf("%s\n", str);
    if (!s21_strcmp(str, answ_ch3)) {
        printf("SUCCESS");
    } else {
        printf("FAIL");
    }
    printf("\n");
}

int main() {
#ifdef STRLEN
    s21_strlen_test();
#endif

#ifdef STRCMP
    s21_strcmp_test();
#endif

#ifdef STRCPY
    s21_strcpy_test();
#endif

#ifdef STRCAT
    s21_strcat_test();
#endif

#ifdef STRCHR
    s21_strchr_test();
#endif

#ifdef STRSTR
    s21_strstr_test();
#endif

#ifdef STRTOK
    s21_strtok_test();
#endif
    return 0;
}