#include <stdio.h>

#define SIZE 5

// 함수 원형 선언
void init_snail_array(int (*arr)[SIZE], int n);
void print_array(int (*arr)[SIZE], int n);

int main() {

    // 정적 2차원 배열 선언 및 0 초기화
    int matrix[SIZE][SIZE] = { 0 };

    // 초기화 및 출력 함수 호출
    init_snail_array(matrix, SIZE);
    print_array(matrix, SIZE);

    return 0;
}

/*
달팽이 모양 배열 초기화
int (*arr)[SIZE] : 열 크기가 SIZE인 배열 전체를 가리키는 포인터
*/
void init_snail_array(int (*arr)[SIZE], int n) {

    int value = 1;       // 초기화 값
    int row = 0;         // 행 인덱스
    int col = -1;        // 열 인덱스 (0부터 시작을 위해 -1)
    int direction = 1;   // 이동 방향 (1: 증가, -1: 감소)
    int limit = n;       // 이동 횟수

    while (limit > 0) {

        // 1. 가로 이동 (행 고정, 열 증감)
        for (int i = 0; i < limit; i++) {

            col += direction;

            // 포인터 역참조 방식 요소 접근
            *(*(arr + row) + col) = value++;
        }

        limit--; // 가로 한 줄 완료 후 횟수 차감

        if (limit == 0)
            break; // 종료 조건

        // 2. 세로 이동 (열 고정, 행 증감)
        for (int i = 0; i < limit; i++) {

            row += direction;

            // 포인터 역참조 방식 요소 접근
            *(*(arr + row) + col) = value++;
        }

        // 방향 반전 (+1 -> -1, -1 -> +1)
        direction *= -1;
    }
}

// 배열 출력 함수
void print_array(int (*arr)[SIZE], int n) {

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n; j++) {

            printf("%3d ", *(*(arr + i) + j));
        }

        printf("\n");
    }
}