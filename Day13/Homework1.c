#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int id;
    char name[20];
    double gpa;
} StudentRecord;

int main() {

    StudentRecord records[3] = {
        {101, "Alice", 3.8},
        {102, "Bob", 3.2},
        {103, "Charlie", 3.9}
    };

    FILE* fp = NULL;

    if (fopen_s(&fp, "records.bin", "w+b") != 0) {
        perror("바이너리 파일 열기 실패");
        return EXIT_FAILURE;
    }

    fwrite(records, sizeof(StudentRecord), 3, fp);

    int target_index = 1;

    fseek(fp,
        sizeof(StudentRecord) * target_index,
        SEEK_SET);

    StudentRecord temp;

    fread(&temp, sizeof(StudentRecord), 1, fp);

    temp.gpa = 4.0;
    strcpy_s(temp.name,
        sizeof(temp.name),
        "Bob Updated");

    fseek(fp,
        sizeof(StudentRecord) * target_index,
        SEEK_SET);

    fwrite(&temp, sizeof(StudentRecord), 1, fp);

    rewind(fp);

    StudentRecord read_back;

    while (fread(&read_back,
        sizeof(StudentRecord),
        1,
        fp) == 1)
    {
        printf("ID:%d Name:%s GPA:%.1lf\n",
            read_back.id,
            read_back.name,
            read_back.gpa);
    }

    fclose(fp);

    return EXIT_SUCCESS;
}