#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 4096

int main() {

    int** matrix = (int**)malloc(SIZE * sizeof(int*));

    for (int i = 0; i < SIZE; i++) {
        matrix[i] = (int*)malloc(SIZE * sizeof(int));
    }

    // 배열 초기화
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            matrix[i][j] = 1;
        }
    }

    volatile long long sum = 0;

    clock_t start, end;
    double time_spent;

    // 열 우선 접근
    start = clock();

    for (int j = 0; j < SIZE; j++) {
        for (int i = 0; i < SIZE; i++) {
            sum += matrix[i][j];
        }
    }

    end = clock();

    time_spent = (double)(end - start) / CLOCKS_PER_SEC;

    printf("[열 우선 접근]\n");
    printf("실행 시간 : %.6f 초\n", time_spent);

    // 합 초기화
    sum = 0;

    // 행 우선 접근
    start = clock();

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            sum += matrix[i][j];
        }
    }

    end = clock();

    time_spent = (double)(end - start) / CLOCKS_PER_SEC;

    printf("[행 우선 접근]\n");
    printf("실행 시간 : %.6f 초\n", time_spent);

    // 메모리 해제
    for (int i = 0; i < SIZE; i++) {
        free(matrix[i]);
    }

    free(matrix);

    return 0;
}