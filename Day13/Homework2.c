#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    char name[30];
    double salary;
} Employee;

int main() {

    FILE* fp = NULL;

    if (fopen_s(&fp, "employees.bin", "r+b") != 0) {
        perror("파일 열기 실패");
        return EXIT_FAILURE;
    }

    int targetId;

    printf("인상할 직원의 사번 입력 : ");
    scanf_s("%d", &targetId);

    Employee emp;

    while (fread(&emp, sizeof(Employee), 1, fp) == 1) {

        if (emp.id == targetId) {

            printf("\n기존 연봉 : %.0lf\n", emp.salary);

            emp.salary *= 1.10;

            printf("인상 후 연봉 : %.0lf\n", emp.salary);

            fseek(fp,
                -(long)sizeof(Employee),
                SEEK_CUR);

            fwrite(&emp,
                sizeof(Employee),
                1,
                fp);

            printf("연봉 갱신 완료!\n");

            fclose(fp);
            return 0;
        }
    }

    printf("해당 사번을 찾을 수 없습니다.\n");

    fclose(fp);
    return 0;
}