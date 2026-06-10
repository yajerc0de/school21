#include <stdio.h>

#define SIZE 10

int input(int *arr, int size);
void quick_sort(int *arr, int left, int right);
int partition(int *arr, int left, int right);
void heap_sort(int *arr, int size);
void heapify(int *arr, int size, int i);
void output(int *arr, int size);
void copy_array(const int *source, int *destination, int size);

int main() {
    int arr1[SIZE];
    if (input(arr1, SIZE) == 0) {
        int arr2[SIZE];
        copy_array(arr1, arr2, SIZE);
        quick_sort(arr1, 0, SIZE - 1);
        output(arr1, SIZE);
        heap_sort(arr2, SIZE);
        output(arr2, SIZE);
    } else {
        printf("n/a\n");
    }
    return 0;
}

int input(int *arr, int size) {
    char temp;
    for (int i = 0; i < size; i++) {
        if (scanf("%d%c", &arr[i], &temp) != 2 || (temp != '\n' && temp != ' ')) {
            return 1;
        }
    }
    return 0;
}

void quick_sort(int *arr, int left, int right) {
    if (left < right) {
        int pivot_index = partition(arr, left, right);
        quick_sort(arr, left, pivot_index - 1);
        quick_sort(arr, pivot_index + 1, right);
    }
}

int partition(int *arr, int left, int right) {
    int pivot = arr[right];
    int i = left - 1;
    for (int j = left; j < right; j++) {
        if (arr[j] < pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[right];
    arr[right] = temp;
    return i + 1;
}

void heap_sort(int *arr, int size) {
    for (int i = size / 2 - 1; i >= 0; i--) {
        heapify(arr, size, i);
    }
    for (int i = size - 1; i >= 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapify(arr, i, 0);
    }
}

void heapify(int *arr, int size, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && arr[left] > arr[largest]) {
        largest = left;
    }
    if (right < size && arr[right] > arr[largest]) {
        largest = right;
    }
    if (largest != i) {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        heapify(arr, size, largest);
    }
}

void output(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

void copy_array(const int *source, int *destination, int size) {
    for (int i = 0; i < size; i++) {
        destination[i] = source[i];
    }
}