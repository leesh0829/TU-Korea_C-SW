// strtof() 함수를 사용하여 실수 값 입력 처리 함수를 작성하시오.
#include<stdio.h>
#include<stdlib.h> //strtof() 라이브러리
#include<string.h> //strcspn() 라이브러리

void usingStrtof();

int main()
{
	usingStrtof();
	return 0;
}

void usingStrtof()
{
	printf("fget() / strtof() 실수 입력 실습\n");
	char buf[20]; // 실수 입력 버퍼
	char* endPtr; //strtof()이 변환을 멈춘 위치를 가리키는 포인터
	float value; //strtof()은 float 타입을 반환하므로 float으로 선언
	printf("실수 입력: ");
	if(fgets(buf, sizeof(buf), stdin) != NULL) //NULL 반환인지 확인
	{
		buf[strcspn(buf, "\n")] = '\0'; // 개행문자 제거
		value = strtof(buf, &endPtr); // 문자열을 float으로 변환
		if (endPtr == buf || (*endPtr != '\0' && *endPtr != '\n')) //변환이 전혀 이루어지지 않은 경우
		{
			printf("유효한 실수가 아닙니다.\n");
		}
		else {
			printf("입력한 실수는 %f입니다.\n", value);
		}
	}
}