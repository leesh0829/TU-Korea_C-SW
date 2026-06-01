#include <stdio.h>
#include <malloc.h> // alloca 포함 (MSVC)
#include <stdlib.h>

void process_scores(int size) {

    // 스택에 동적 할당 (MSVC 전용)
    int* scores = (int*)_alloca(size * sizeof(int));

    if (scores == NULL) {
        return;
    }

    int sum = 0;

    printf("%d개의 점수를 입력하세요:\n", size);

    // 입력
    for (int i = 0; i < size; i++) {
        printf("점수 %d: ", i + 1);
        if (scanf_s("%d", &scores[i]) != 1) {
            break;
        }
        sum += scores[i];
    }

    // 결과
    double average = (double)sum / size;
    printf("\n총점: %d, 평균: %.2f\n", sum, average);

    // _alloca는 자동 해제됨
}

int main() {
    int count;

    printf("입력할 데이터의 개수를 입력하세요: ");
    if (scanf_s("%d", &count) != 1 || count <= 0) {
        printf("올바른 숫자를 입력하세요.\n");
        return 1;
    }

    process_scores(count);

    return 0;
}