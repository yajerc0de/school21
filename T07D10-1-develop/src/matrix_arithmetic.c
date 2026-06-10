#include <stdio.h>
#include <stdlib.h>

int input(int **matrix, int *n, int *m);
void output(int **matrix, int n, int m);
int sum(int **matrix_first, int n_first, int m_first, int **matrix_second, int n_second, int m_second,
        int **matrix_result, int *n_result, int *m_result);
int transpose(int **matrix, int n, int m);
int mul(int **matrix_first, int n_first, int m_first, int **matrix_second, int n_second, int m_second,
        int **matrix_result, int *n_result, int *m_result);

int main() {
    int operation;
    int n1, m1, n2, m2, n_result, m_result;
    int *matrix1, *matrix2, *result;

    if (scanf("%d", &operation) != 1) {
        printf("n/a\n");
        return 1;
    }

    switch (operation) {
        case 1:
            if (input(&matrix1, &n1, &m1) || input(&matrix2, &n2, &m2) ||
                sum(&matrix1, n1, m1, &matrix2, n2, m2, &result, &n_result, &m_result)) {
                printf("n/a\n");
                return 1;
            }
            output(&result, n_result, m_result);
            break;
        case 2:
            if (input(&matrix1, &n1, &m1) || input(&matrix2, &n2, &m2) ||
                mul(&matrix1, n1, m1, &matrix2, n2, m2, &result, &n_result, &m_result)) {
                printf("n/a\n");
                return 1;
            }
            output(&result, n_result, m_result);
            break;
        case 3:
            if (input(&matrix1, &n1, &m1) || transpose(&matrix1, n1, m1)) {
                printf("n/a\n");
                return 1;
            }
            output(&matrix1, m1, n1);
            break;
        default:
            printf("n/a\n");
            return 1;
    }

    free(matrix1);
    free(matrix2);
    free(result);

    return 0;
}

int input(int **matrix, int *n, int *m) {
    if (scanf("%d %d", n, m) != 2) {
        return 1;
    }
    *matrix = (int *)malloc((*n) * (*m) * sizeof(int));
    if (*matrix == NULL) {
        return 1;
    }
    for (int i = 0; i < *n; i++) {
        for (int j = 0; j < *m; j++) {
            if (scanf("%d", (*matrix + i * (*m) + j)) != 1) {
                free(*matrix);
                return 1;
            }
        }
    }
    return 0;
}

void output(int **matrix, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", *(*matrix + i * m + j));
        }
        printf("\n");
    }
}

int sum(int **matrix_first, int n_first, int m_first, int **matrix_second, int n_second, int m_second,
        int **matrix_result, int *n_result, int *m_result) {
    if (n_first != n_second || m_first != m_second) {
        return 1;
    }
    *n_result = n_first;
    *m_result = m_first;
    *matrix_result = (int *)malloc((*n_result) * (*m_result) * sizeof(int));
    if (*matrix_result == NULL) {
        return 1;
    }
    for (int i = 0; i < *n_result; i++) {
        for (int j = 0; j < *m_result; j++) {
            *(*matrix_result + i * (*m_result) + j) =
                *(*matrix_first + i * m_first + j) + *(*matrix_second + i * m_second + j);
        }
    }
    return 0;
}

int transpose(int **matrix, int n, int m) {
    int *transposed = (int *)malloc(n * m * sizeof(int));
    if (transposed == NULL) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            *(transposed + j * n + i) = *(*matrix + i * m + j);
        }
    }
    free(*matrix);
    *matrix = transposed;
    return 0;
}

int mul(int **matrix_first, int n_first, int m_first, int **matrix_second, int n_second, int m_second,
        int **matrix_result, int *n_result, int *m_result) {
    if (m_first != n_second) {
        return 1;
    }
    *n_result = n_first;
    *m_result = m_second;
    *matrix_result = (int *)malloc((*n_result) * (*m_result) * sizeof(int));
    if (*matrix_result == NULL) {
        return 1;
    }
    for (int i = 0; i < *n_result; i++) {
        for (int j = 0; j < *m_result; j++) {
            *(*matrix_result + i * (*m_result) + j) = 0;
            for (int k = 0; k < m_first; k++) {
                *(*matrix_result + i * (*m_result) + j) +=
                    *(*matrix_first + i * m_first + k) * *(*matrix_second + k * m_second + j);
            }
        }
    }
    return 0;
}