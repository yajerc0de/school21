#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define COLLS 80
#define ROWS 25

int count_neighbors(char** mass_1, int i, int j);

char** create_matrix() {
    char** matrix = malloc(COLLS * ROWS * sizeof(char) + ROWS * sizeof(char*));
    if (matrix == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(1);
    }
    char* ptr = (char*)(matrix + ROWS);
    for (int i = 0; i < ROWS; i++) {
        matrix[i] = ptr + COLLS * i;
    }
    return matrix;
}

void clear_screen(void) { printf("\033[0d\33[2J"); }

void output_field(char** matrix) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLLS; j++) {
            printf("%c", matrix[i][j]);
        }
        printf("\n");
    }
}

void input_into_matrix(char** matrix) {
    char c;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLLS; j++) {
            while ((c = getchar()) == '\n')
                ;
            matrix[i][j] = c;
        }
    }
}

char** handle_matrix(char** initial_matrix) {
    char** new_matrix = create_matrix();
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLLS; j++) {
            int neighbors = count_neighbors(initial_matrix, i, j);
            if (initial_matrix[i][j] == '#') {
                new_matrix[i][j] = (neighbors == 2 || neighbors == 3) ? '#' : ' ';
            } else {
                new_matrix[i][j] = (neighbors == 3) ? '#' : ' ';
            }
        }
    }
    return new_matrix;
}

int main(void) {
    int speed;
    int start = 1;
    char** matrix = create_matrix();
    input_into_matrix(matrix);
    clear_screen();
    FILE* f = freopen("/dev/tty", "r", stdin);
    system("stty -icanon min 0 time 1 -echo");
    char inp = '1';
    while (start) {
        clear_screen();
        char** while_matrix = handle_matrix(matrix);
        free(matrix);
        matrix = while_matrix;

        output_field(matrix);
        read(STDERR_FILENO, &inp, 1);

        if (inp == '1') {
            speed = 500000;
        } else if (inp == '2') {
            speed = 100000;
        } else if (inp == '3') {
            speed = 1000;
        } else if (inp == 'q') {
            start = 0;
        }
        usleep(speed);
    }
    free(matrix);

    system("stty sane");
    fclose(f);
    return 0;
}

int count_neighbors(char** mass_1, int i, int j) {
    int count = 0;
    const int x_offsets[] = {-1, -1, -1, 0, 1, 1, 1, 0};
    const int y_offsets[] = {-1, 0, 1, 1, 1, 0, -1, -1};

    for (int k = 0; k < 8; k++) {
        int ni = (i + x_offsets[k] + ROWS) % ROWS;
        int nj = (j + y_offsets[k] + COLLS) % COLLS;
        if (mass_1[ni][nj] == '#') {
            count++;
        }
    }
    return count;
}