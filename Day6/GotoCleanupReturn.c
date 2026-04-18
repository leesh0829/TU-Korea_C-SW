#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

//에러 코드 정의
#define SUCCESS 0
#define ERR_FILE_OPEN -1	
#define ERR_INVALID_DATA -2
#define ERR_READ_FAILED -3

//함수 프로토타입 선언
int is_file_valid(FILE* fp);
int do_main_work(FILE* fp);
int process_file(const char* filename);

int main(int argc, char* argv[]) {
	const char* target_file = "data.txt"; // 처리할 파일 이름
	printf("파일 처리 시작: %s\n", target_file);
	int status = process_file(target_file);

	if(status == SUCCESS) {
		printf("파일 처리가 성공적으로 완료되었습니다.\n");
	} else {
		printf("파일 처리 중 오류가 발생했습니다. 에러 코드: %d\n", status);
	}

	return 0;
}

int process_file(const char* filename) {
	int result = SUCCESS;
	FILE* fp = fopen(filename, "r");
	if (fp == NULL) {
		perror("Error opening file");
		return ERR_FILE_OPEN; // 파일 열기 실패
	}
	if (!is_file_valid(fp)) {
		result = ERR_INVALID_DATA; // 파일 데이터가 유효하지 않음
		goto cleanup; // 에러 발생 시 cleanup으로 이동
	}
	result = do_main_work(fp);
cleanup:
	if (fp != NULL) {
		printf("파일을 닫습니다.\n");
		fclose(fp); // 파일 닫기
	}
	return result; // 최종 결과 반환
}

int is_file_valid(FILE* fp) {
	rewind(fp);
	int first_char = fgetc(fp);

	if (first_char == EOF || !isdigit(first_char)) {
		fprintf(stderr, "파일이 비어있거나 유효하지 않은 데이터가 포함되어 있습니다.\n");
		return 0; // 파일이 유효하지 않음
	}
	return 1; // 파일이 유효함
}

int do_main_work(FILE* fp) {
	char buffer[1024];
	rewind(fp);

	printf("파일에서 데이터를 읽고 처리합니다...\n");
	while (fgets(buffer, sizeof(buffer), fp) != NULL)
	{
		// 각 줄의 데이터를 처리하는 로직 (예: 숫자 추출 및 계산)
		printf("읽은 데이터: %s", buffer);
	}

	if (ferror(fp)) {
		perror("Error reading file");
		return ERR_READ_FAILED; // 파일 읽기 실패
	}
	return SUCCESS; // 성공적으로 처리됨
}