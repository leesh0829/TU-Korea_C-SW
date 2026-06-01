#include <stdio.h>

int main() {
    char name[10];
    int age;

    // 1. 숫자 입력
    printf("나이를 입력하세요: ");
    scanf_s("%d", &age);

    // 2. 문자열 입력
    printf("이름을 입력하세요 (최대 9자): ");

    /*
     * scanf_s 방식
     * (포맷 문자열, 저장할 주소, 버퍼 크기)
     */
    scanf_s("%s", name, (unsigned int)sizeof(name));

    printf("\n결과: %s (%d세)\n", name, age);

    return 0;
}