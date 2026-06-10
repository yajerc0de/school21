#include <stdio.h>

#define width 80
#define height 26
#define startb_x (width / 2)
#define startb_y (height / 2)
#define score_vin 21
#define h_tablo 3

int left_paddle_y = startb_y;
int right_paddle_y = startb_y;
int ball_x = startb_x;
int ball_y = startb_y;
int ballv_x = -1;
int ballv_y = 1;
int plasc_1, plasc_2;
int victory_flag = 1;

int field_render();
int ball_move();
void raketka_tamaeva_move(char input_ch);
int tablo();

int main() {
    char input_ch;
    while (victory_flag) {
        field_render();
        ball_move();
        if ((input_ch = getchar()) != EOF) {
            raketka_tamaeva_move(input_ch);
        }
        tablo();
        for (int i = 0; i < 100000000; i++)
            ;
    }

    return 0;
}

int field_render() {
    char space = ' ';
    printf("\33[0d\33[2J");

    int sc_len;
    if (plasc_1 < 10) {
        sc_len = 2;
    } else {
        sc_len = 3;
    }
    for (int i = 0; i < h_tablo; i++) {
        for (int j = 0; j < width; j++) {
            if (i == 0) {
                for (int k = 0; k < ((width / 2) - sc_len); k++) {
                    printf(" ");
                }
                printf("%d : %d", plasc_1, plasc_2);
                break;
            }
        }
    }
    printf("\n");

    for (int v = 0; v < width; v++) {
        printf("-");
    }
    printf("\n");

    for (int i = 1; i < height; i++) {
        for (int j = 0; j < width; j++) {
            if (j == ball_x && i == ball_y) {
                printf("o");
            } else if (j == 0 &&
                       ((i == (left_paddle_y - 1)) || (i == left_paddle_y) || (i == (left_paddle_y + 1)))) {
                printf("|");
            } else if (j == width / 2) {
                printf("|");
            } else if ((j == width - 1) && ((i == (right_paddle_y - 1)) || (i == right_paddle_y) ||
                                            (i == (right_paddle_y + 1)))) {
                printf("|");
            } else {
                printf("%c", space);
            }
        }
        printf("\n");
    }

    for (int v = 0; v < width; v++) {
        printf("-");
    }
    printf("\n");
    return 0;
}

int ball_move() {
    if (ball_y == 1 || ball_y == height - 1) {
        ballv_y = -ballv_y;
    }
    if (ball_x < 2 &&
        ((ball_y == left_paddle_y) || (ball_y == left_paddle_y + 1) || (ball_y == left_paddle_y - 1))) {
        ballv_x = -ballv_x;
    }
    if ((ball_x > (width - 3)) &&
        ((ball_y == right_paddle_y) || (ball_y == right_paddle_y + 1) || (ball_y == right_paddle_y - 1))) {
        ballv_x = -ballv_x;
    }

    ball_x += ballv_x;
    ball_y += ballv_y;
    return 0;
}

void raketka_tamaeva_move(char input_ch) {
    switch (input_ch) {
        case 'a':
            if (left_paddle_y > 1) {
                left_paddle_y--;
            }
            break;
        case 'z':
            if (left_paddle_y < height - 2) {
                left_paddle_y++;
            }
            break;
        case 'k':
            if (right_paddle_y > 1) {
                right_paddle_y--;
            }
            break;
        case 'm':
            if (right_paddle_y < height - 2) {
                right_paddle_y++;
            }
            break;
        case ' ':
            break;
    }
}

int tablo() {
    if (ball_x < 1) {
        plasc_2 += 1;
        ball_x = startb_x;
        ball_y = startb_y;
    }

    if (ball_x > (width - 2)) {
        plasc_1 += 1;
        ball_x = startb_x;
        ball_y = startb_y;
    }

    if (plasc_1 == score_vin) {
        victory_flag = 0;
        printf("\33[0d\33[2J");
        printf("CONGRATULATION!!! PLAYER ONE IS WON");
    }

    if (plasc_2 == score_vin) {
        victory_flag = 0;
        printf("\33[0d\33[2J");
        printf("CONGRATULATION!!! PLAYER TWO IS WON");
    }
    return 0;
}