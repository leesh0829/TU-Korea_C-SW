#include <stdio.h>
#include <stdlib.h>

#define ROWS 3
#define COLS 4

void print_array_pointer(int (*arr)[COLS], int rows);

int main() {
    // 1. 정적 2차원 배열 선언
    int matrix[ROWS][COLS] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    printf("---- 배열 주소 및 포인터 연산 확인 ----\n");
    printf("matrix의 시작 주소: %p\n", (void*)matrix);
    printf("matrix + 1의 주소 (다음 행): %p\n", (void*)(matrix + 1));
    printf("각 행의 크기: %zu bytes\n\n", sizeof(matrix[0]));

    // 2. 포인터를 이용한 배열 접근 함수 호출
    printf("---- 함수를 통한 배열 출력 ----\n");
    print_array_pointer(matrix, ROWS);

    return 0;
}

/*
 * 배열 포인터(Array Pointer)를 매개변수로 받는 함수
 */
void print_array_pointer(int (*arr)[COLS], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("[%d] ", *(*(arr + i) + j));
        }
        printf("\n");
    }
}