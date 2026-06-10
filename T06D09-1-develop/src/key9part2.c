#include <stdio.h>

#define LEN 100

void sum(int *buff1, int len1, int *buff2, int len2, int *result, int *result_length);
void sub(const int *buff1, int len1, const int *buff2, int len2, int *result, int *result_length);
int input(int *arr);
void output(int *arr, int length);
int IsSubtrahendSmaller(const int *buff1, int len1, const int *buff2, int len2);
int minArrID(int val1, int val2);
void invert(int *buff, int len);
void deleteLeadingZeroes(int *arr, int *len);

int main() {
    int val1[LEN], val2[LEN];
    int len1 = 0, len2 = 0, resLen = 0;
    if ((len1 = input(val1)) <= 0 || (len2 = input(val2)) <= 0) {
        printf("n/a");
    } else {
        int res[LEN];
        sum(val1, len1, val2, len2, res, &resLen);
        output(res, resLen);
        printf("\n");
        if (IsSubtrahendSmaller(val1, len1, val2, len2)) {
            sub(val1, len1, val2, len2, res, &resLen);
            output(res, resLen);
        } else
            printf("n/a");
    }
    return 0;
}
int input(int *arr) {
    int len = 0, leadingZeroes = 1, temp = 0;
    for (int i = 0; i < LEN; i++) {
        int ch;
        if (scanf("%d", &temp) != 1 || ((ch = getchar()) != ' ' && ch != '\n') || temp < 0 || temp > 9) {
            return -1;
        } else if (temp != 0 || !leadingZeroes) {
            arr[len++] = temp;
            leadingZeroes = 0;
        }
        if (ch == '\n') break;
        if (i == LEN - 1) return -1;
    }
    return len;
}

void output(int *arr, int length) {
    for (int *p = arr; p - arr < length; p++) {
        printf("%d", *p);
        if (p - arr < length - 1) printf(" ");
    }
}
void sum(int *buff1, int len1, int *buff2, int len2, int *result, int *result_length) {
    int accumulator = 0;
    if (minArrID(len1, len2) == 1) {
        int *temp = buff1;
        buff1 = buff2;
        buff2 = temp;
        int tempLen = len1;
        len1 = len2;
        len2 = tempLen;
    }
    *result_length = len1;
    for (int i = 0; i < len1 + 1; ++i) {
        if (i < len2)
            result[i] = buff1[len1 - 1 - i] + buff2[len2 - 1 - i] + accumulator;
        else
            result[i] = buff1[len1 - 1 - i] + accumulator;
        if (result[i] >= 10) {
            result[i] %= 10;
            accumulator = 1;
            if (i == len1 - 1) (*result_length)++;
        } else
            accumulator = 0;
    }
    invert(result, (*result_length));
}
void sub(const int *buff1, int len1, const int *buff2, int len2, int *result, int *result_length) {
    int subtractor = 0;
    *result_length = len1;
    for (int i = 0; i < len1 + 1; ++i) {
        if (i < len2)
            result[i] = buff1[len1 - 1 - i] - buff2[len2 - 1 - i] - subtractor;
        else
            result[i] = buff1[len1 - 1 - i] - subtractor;
        if (result[i] < 0) {
            result[i] = 10 + result[i];
            subtractor = 1;
        } else
            subtractor = 0;
    }
    invert(result, (*result_length));
    deleteLeadingZeroes(result, result_length);
}
void invert(int *buff, int len) {
    for (int i = 0; i < len / 2; ++i) {
        int temp = buff[len - 1 - i];
        buff[len - 1 - i] = buff[i];
        buff[i] = temp;
    }
}
int IsSubtrahendSmaller(const int *buff1, int len1, const int *buff2, int len2) {
    if (len2 < len1)
        return 1;
    else if (len2 > len1)
        return 0;
    else {
        for (int i = 0; i < len1; ++i) {
            if (buff2[i] > buff1[i]) return 0;
        }
    }
    return 1;
}
int minArrID(int val1, int val2) {
    if (val1 < val2)
        return 1;
    else
        return 2;
}

void deleteLeadingZeroes(int *arr, int *len) {
    while (arr[0] == 0 && *len != 1) {
        for (int i = 0; i < (*len) - 1; ++i) arr[i] = arr[i + 1];
        --(*len);
    }
}