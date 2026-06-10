#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

void static_allocation(int rows, int cols);
void dynamic_allocation_1(int rows, int cols);
void dynamic_allocation_2(int rows, int cols);
void dynamic_allocation_3(int rows, int cols);
void free_matrix(int **matrix, int rows);
void print_matrix(int **matrix, int rows, int cols);
int **allocate_matrix(int rows, int cols);

int main() {
    int choice, rows, cols;

    printf("Выберите метод выделения памяти\n");
    printf("1. Статическое выделение\n");
    printf("2. Динамическое выделение (первый метод)\n");
    printf("3. Динамическое выделение (второй метод)\n");
    printf("4. Динамическое выделение (третий метод))\n");
    if (scanf("%d", &choice) != 1) {
        printf("n/a\n");
        return 1;
    }

    printf("Введите колличество строк и столбцов:\n");
    if (scanf("%d %d", &rows, &cols) != 2) {
        printf("n/a\n");
        return 1;
    }

    if (rows <= 0 || cols <= 0) {
        printf("n/a\n");
        return 1;
    }

    switch (choice) {
        case 1:
            if (rows > MAX_SIZE || cols > MAX_SIZE) {
                printf("n/a\n");
                return 1;
            }
            static_allocation(rows, cols);
            break;
        case 2:
            dynamic_allocation_1(rows, cols);
            break;
        case 3:
            dynamic_allocation_2(rows, cols);
            break;
        case 4:
            dynamic_allocation_3(rows, cols);
            break;
        default:
            printf("n/a\n");
            return 1;
    }

    return 0;
}

void static_allocation(int rows, int cols) {
    int matrix[MAX_SIZE][MAX_SIZE];

    printf("Введите елементы матрицы:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("n/a\n");
                return;
            }
        }
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d", matrix[i][j]);
            if (j < cols - 1) {
                printf(" ");
            }
        }
        if (i < rows - 1) {
            printf("\n");
        }
    }
}

void dynamic_allocation_1(int rows, int cols) {
    int **matrix = allocate_matrix(rows, cols);
    if (matrix == NULL) {
        printf("n/a\n");
        return;
    }

    printf("Введите елементы матрицы:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("n/a\n");
                free_matrix(matrix, rows);
                return;
            }
        }
    }

    print_matrix(matrix, rows, cols);
    free_matrix(matrix, rows);
}

void dynamic_allocation_2(int rows, int cols) {
    int **matrix = (int **)malloc(rows * sizeof(int *));
    if (matrix == NULL) {
        printf("n/a\n");
        return;
    }

    for (int i = 0; i < rows; i++) {
        matrix[i] = (int *)malloc(cols * sizeof(int));
        if (matrix[i] == NULL) {
            printf("n/a\n");
            free_matrix(matrix, i);
            return;
        }
    }

    printf("Введите елементы матрицы:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("n/a\n");
                free_matrix(matrix, rows);
                return;
            }
        }
    }

    print_matrix(matrix, rows, cols);
    free_matrix(matrix, rows);
}

void dynamic_allocation_3(int rows, int cols) {
    int *data = (int *)malloc(rows * cols * sizeof(int));
    if (data == NULL) {
        printf("n/a\n");
        return;
    }

    int **matrix = (int **)malloc(rows * sizeof(int *));
    if (matrix == NULL) {
        printf("n/a\n");
        free(data);
        return;
    }

    for (int i = 0; i < rows; i++) {
        matrix[i] = &data[i * cols];
    }

    printf("Введите елементы матрицы:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("n/a\n");
                free(matrix);
                free(data);
                return;
            }
        }
    }

    print_matrix(matrix, rows, cols);
    free(matrix);
    free(data);
}

int **allocate_matrix(int rows, int cols) {
    int **matrix = (int **)malloc(rows * sizeof(int *));
    if (matrix == NULL) {
        return NULL;
    }

    for (int i = 0; i < rows; i++) {
        matrix[i] = (int *)malloc(cols * sizeof(int));
        if (matrix[i] == NULL) {
            free_matrix(matrix, i);
            return NULL;
        }
    }

    return matrix;
}

void free_matrix(int **matrix, int rows) {
    for (int i = 0; i < rows; i++) {
        free(matrix[i]);
    }
    free(matrix);
}

void print_matrix(int **matrix, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d", matrix[i][j]);
            if (j < cols - 1) {
                printf(" ");
            }
        }
        if (i < rows - 1) {
            printf("\n");
        }
    }
}