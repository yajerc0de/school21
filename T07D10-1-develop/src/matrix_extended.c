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
void find_max_in_rows(int **matrix, int rows, int cols, int *max_in_rows);
void find_min_in_cols(int **matrix, int rows, int cols, int *min_in_cols);

int main() {
    int choice, rows, cols;

    printf("Выберите метод выделения памяти\n");
    printf("1. Статическое выделение\n");
    printf("2. Динамическое выделение (первый метод)\n");
    printf("3. Динамическое выделение (второй метод)\n");
    printf("4. Динамическое выделение (третий метод)\n");
    if (scanf("%d", &choice) != 1) {
        printf("n/a\n");
        return 1;
    }

    printf("Введите количество строк и столбцов:\n");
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
    int max_in_rows[MAX_SIZE];
    int min_in_cols[MAX_SIZE];

    printf("Введите элементы матрицы:\n");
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

    find_max_in_rows((int **)matrix, rows, cols, max_in_rows);
    printf("/n") find_min_in_cols((int **)matrix, rows, cols, min_in_cols);

    for (int i = 0; i < rows; i++) {
        printf("%d", max_in_rows[i]);
        if (i < rows - 1) {
            printf(" ");
        }
    }

    for (int j = 0; j < cols; j++) {
        printf("%d", min_in_cols[j]);
        if (j < cols - 1) {
            printf(" ");
        }
    }
}

void dynamic_allocation_1(int rows, int cols) {
    int **matrix = allocate_matrix(rows, cols);
    int *max_in_rows = (int *)malloc(rows * sizeof(int));
    int *min_in_cols = (int *)malloc(cols * sizeof(int));

    if (matrix == NULL || max_in_rows == NULL || min_in_cols == NULL) {
        printf("n/a\n");
        free_matrix(matrix, rows);
        free(max_in_rows);
        free(min_in_cols);
        return;
    }

    printf("Введите элементы матрицы:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("n/a\n");
                free_matrix(matrix, rows);
                free(max_in_rows);
                free(min_in_cols);
                return;
            }
        }
    }

    print_matrix(matrix, rows, cols);
    printf("/n") find_max_in_rows(matrix, rows, cols, max_in_rows);
    printf("/n") find_min_in_cols(matrix, rows, cols, min_in_cols);

    for (int i = 0; i < rows; i++) {
        printf("%d", max_in_rows[i]);
        if (i < rows - 1) {
            printf(" ");
        }
    }

    for (int j = 0; j < cols; j++) {
        printf("%d", min_in_cols[j]);
        if (j < cols - 1) {
            printf(" ");
        }
    }

    free_matrix(matrix, rows);
    free(max_in_rows);
    free(min_in_cols);
}

void dynamic_allocation_2(int rows, int cols) {
    int **matrix = allocate_matrix(rows, cols);
    int *max_in_rows = (int *)malloc(rows * sizeof(int));
    int *min_in_cols = (int *)malloc(cols * sizeof(int));

    if (matrix == NULL || max_in_rows == NULL || min_in_cols == NULL) {
        printf("n/a\n");
        free_matrix(matrix, rows);
        free(max_in_rows);
        free(min_in_cols);
        return;
    }

    printf("Введите элементы матрицы:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("n/a\n");
                free_matrix(matrix, rows);
                free(max_in_rows);
                free(min_in_cols);
                return;
            }
        }
    }

    print_matrix(matrix, rows, cols);
    printf("/n") find_max_in_rows(matrix, rows, cols, max_in_rows);
    printf("/n") find_min_in_cols(matrix, rows, cols, min_in_cols);

    for (int i = 0; i < rows; i++) {
        printf("%d", max_in_rows[i]);
        if (i < rows - 1) {
            printf(" ");
        }
    }

    for (int j = 0; j < cols; j++) {
        printf("%d", min_in_cols[j]);
        if (j < cols - 1) {
            printf(" ");
        }
    }

    free_matrix(matrix, rows);
    free(max_in_rows);
    free(min_in_cols);
}

void dynamic_allocation_3(int rows, int cols) {
    int **matrix = allocate_matrix(rows, cols);
    int *max_in_rows = (int *)malloc(rows * sizeof(int));
    int *min_in_cols = (int *)malloc(cols * sizeof(int));

    if (matrix == NULL || max_in_rows == NULL || min_in_cols == NULL) {
        printf("n/a\n");
        free_matrix(matrix, rows);
        free(max_in_rows);
        free(min_in_cols);
        return;
    }

    printf("Введите элементы матрицы:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("n/a\n");
                free_matrix(matrix, rows);
                free(max_in_rows);
                free(min_in_cols);
                return;
            }
        }
    }

    print_matrix(matrix, rows, cols);
    printf("/n") find_max_in_rows(matrix, rows, cols, max_in_rows);
    printf("/n") find_min_in_cols(matrix, rows, cols, min_in_cols);

    for (int i = 0; i < rows; i++) {
        printf("%d", max_in_rows[i]);
        if (i < rows - 1) {
            printf(" ");
        }
    }

    for (int j = 0; j < cols; j++) {
        printf("%d", min_in_cols[j]);
        if (j < cols - 1) {
            printf(" ");
        }
    }

    free_matrix(matrix, rows);
    free(max_in_rows);
    free(min_in_cols);
}

int **allocate_matrix(int rows, int cols) {
    int **matrix = (int **)malloc(rows * sizeof(int *));
    if (matrix == NULL) {
        return NULL;
    }
    for (int i = 0; i < rows; i++) {
        matrix[i] = (int *)malloc(cols * sizeof(int));
        if (matrix[i] == NULL) {
            for (int j = 0; j < i; j++) {
                free(matrix[j]);
            }
            free(matrix);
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
    printf("Матрица:\n");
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

void find_max_in_rows(int **matrix, int rows, int cols, int *max_in_rows) {
    for (int i = 0; i < rows; i++) {
        int max = matrix[i][0];
        for (int j = 1; j < cols; j++) {
            if (matrix[i][j] > max) {
                max = matrix[i][j];
            }
        }
        max_in_rows[i] = max;
    }
}

void find_min_in_cols(int **matrix, int rows, int cols, int *min_in_cols) {
    for (int j = 0; j < cols; j++) {
        int min = matrix[0][j];
        for (int i = 1; i < rows; i++) {
            if (matrix[i][j] < min) {
                min = matrix[i][j];
            }
        }
        min_in_cols[j] = min;
    }
}