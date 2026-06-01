#include <stdio.h>
#include <stdlib.h>

int sum_static(int (*arr)[3], int rows) {
    int sum = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            sum += *(*(arr + i) + j);
        }
    }
    return sum;
}

int sum_dynamic(int **arr, int rows, int cols) {
    int sum = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum += arr[i][j];
        }
    }
    return sum;
}

int main(void) {
    int static_array[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int **dynamic_array = (int **)malloc(2 * sizeof(int *));
    for (int i = 0; i < 2; i++) {
        dynamic_array[i] = (int *)malloc(3 * sizeof(int));
    }

    int value = 1;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            dynamic_array[i][j] = value++;
        }
    }

    int static_sum = sum_static(static_array, 2);
    int dynamic_sum = sum_dynamic(dynamic_array, 2, 3);

    printf("정적배열합계: %d\n", static_sum);
    printf("동적배열합계: %d\n", dynamic_sum);

    for (int i = 0; i < 2; i++) {
        free(dynamic_array[i]);
    }
    free(dynamic_array);

    return 0;
}
