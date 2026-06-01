#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM_ELEMENTS 5000000

// AoS 구조체
typedef struct {
    int x;
    int y;
    int z;
} PointAoS;

// SoA 구조체
typedef struct {
    int* x;
    int* y;
    int* z;
} PointSoA;

int main() {

    // AoS 메모리 할당
    PointAoS* aos =
        (PointAoS*)malloc(NUM_ELEMENTS * sizeof(PointAoS));

    // SoA 메모리 할당
    PointSoA soa;

    soa.x = (int*)malloc(NUM_ELEMENTS * sizeof(int));
    soa.y = (int*)malloc(NUM_ELEMENTS * sizeof(int));
    soa.z = (int*)malloc(NUM_ELEMENTS * sizeof(int));

    // 데이터 초기화
    for (int i = 0; i < NUM_ELEMENTS; i++) {

        aos[i].x = 1;
        aos[i].y = 2;
        aos[i].z = 3;

        soa.x[i] = 1;
        soa.y[i] = 2;
        soa.z[i] = 3;
    }

    volatile long long sum = 0;

    clock_t start, end;
    double time_spent;

    // AoS 테스트
    start = clock();

    for (int i = 0; i < NUM_ELEMENTS; i++) {
        sum += aos[i].x;
    }

    end = clock();

    time_spent = (double)(end - start) / CLOCKS_PER_SEC;

    printf("[AoS 방식]\n");
    printf("실행 시간 : %.6f 초\n", time_spent);

    // 합 초기화
    sum = 0;

    // SoA 테스트
    start = clock();

    for (int i = 0; i < NUM_ELEMENTS; i++) {
        sum += soa.x[i];
    }

    end = clock();

    time_spent = (double)(end - start) / CLOCKS_PER_SEC;

    printf("[SoA 방식]\n");
    printf("실행 시간 : %.6f 초\n", time_spent);

    // 메모리 해제
    free(aos);

    free(soa.x);
    free(soa.y);
    free(soa.z);

    return 0;
}