
#include <stdio.h>
#include <stdlib.h>

void printFormattedText(char *text, int width) {
    int len = 0;
    while (text[len] != '\0') len++;

    int start = 0;
    while (start < len) {
        int end = start + width;
        if (end >= len) {
            printf("%.*s", len - start, text + start);
            break;
        }

        int lastSpace = -1;
        for (int i = start; i < end; i++) {
            if (text[i] == ' ') lastSpace = i;
        }

        if (lastSpace == -1) {
            for (int i = start; i < end; i++) {
                if (text[i] == '-') {
                    lastSpace = i + 1;
                    break;
                }
            }
        }

        if (lastSpace == -1) lastSpace = end;

        printf("%.*s\n", lastSpace - start, text + start);
        start = lastSpace;
        while (text[start] == ' ') start++;
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2 || argv[1][0] != '-' || argv[1][1] != 'w') {
        printf("n/a\n");
        return 1;
    }

    int width;
    scanf("%d", &width);
    if (width <= 0) {
        printf("n/a\n");
        return 1;
    }

    char text[101];
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("n/a\n");
        return 1;
    }

    printFormattedText(text, width);
    return 0;
}