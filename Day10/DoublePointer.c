#include <stdio.h>
#include <stdlib.h>

// 1. 정적 배열 처리 (배열 포인터 사용)
void handle_static_array(int (*arr)[3], int rows) {

    // arr + 1은 3 * 4 = 12바이트 이동
    printf("Static[1][0]: %d\n", *(*(arr + 1) + 0));
}

// 2. 동적 배열 처리 (더블 포인터 사용)
void handle_dynamic_array(int** arr, int rows) {

    // arr + 1은 포인터 크기(8바이트) 이동
    printf("Dynamic[1][0]: %d\n", arr[1][0]);
}

int main() {

    // 정적 배열
    int static_matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    handle_static_array(static_matrix, 3);

    // 동적 할당 (더블 포인터 구조 생성)
    int** dynamic_matrix = (int**)malloc(3 * sizeof(int*));

    for (int i = 0; i < 3; i++) {

        dynamic_matrix[i] = (int*)malloc(3 * sizeof(int));

        dynamic_matrix[i][0] = (i + 1) * 4; // 예시 값 대입
    }

    handle_dynamic_array(dynamic_matrix, 3);

    // 메모리 해제
    for (int i = 0; i < 3; i++) {
        free(dynamic_matrix[i]);
    }

    free(dynamic_matrix);

    return 0;
}