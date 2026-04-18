#include<stdio.h>
#include<stdlib.h> //atoi(), strtol(), strtof() 라이브러리
#include<string.h> //strcspn(), strlen() 라이브러리

void usingAtoi();
void usingStrcspn();
void usingStrtof();

int main()
{
	//usingAtoi();
	//usingStrcspn();
	usingStrtof();

	return 0;
}

void usingAtoi()
{
	printf("fget() / atoi() 숫자 입력 실습\n");

	char buf[4]; // 나이, 4자리 + NULL 문자
	
	if(fgets(buf, sizeof(buf), stdin) != NULL) //NULL 반환인지 확인
	{
		//버퍼에 엔터 값이 포함된 상태, 이대로 출력하면 엔터가 포함된 상태로 출력됨
		buf[strcspn(buf, "\n")] = '\0'; // 개행문자 제거
		int age = atoi(buf); // 문자열을 정수로 변환, 처음부터 문자라서 못바꾸면 0을 반환

		//정말로 0을 입력해서 0인지 못바꿔서 0인지 검사
		if(age == 0 && buf[0] != '0') //문자열이 "0"이 아니라면 atoi()가 실패한 것
		{
			printf("유효한 숫자가 아닙니다.\n");
		}
		else {
			printf("입력한 나이는 %d입니다.\n", age);
		}
	}
}

void usingStrcspn()
{
	printf("fget() / strcspn() 숫자 입력 실습\n");

	char buf[4]; // 나이, 4자리 + NULL 문자
	char* endPtr; //strtol()이 변환을 멈춘 위치를 가리키는 포인터, 숫자 뒤에 문자가 있으면 그 위치를 가리킴

	long age; //strtol()은 long 타입을 반환하므로 long으로 선언

	printf("나이 입력: ");
	if(fgets(buf, sizeof(buf), stdin) != NULL) //NULL 반환인지 확인
	{
		buf[strcspn(buf, "\n")] = '\0'; // 개행문자 제거
		age = strtol(buf, &endPtr, 10); // 문자열을 long으로 변환, 10진수로 해석
		if (endPtr == buf || (*endPtr != '\0' && *endPtr != '\n')) //변환이 전혀 이루어지지 않은 경우
		{
			printf("유효한 숫자가 아닙니다.\n");
		}
		else if (age < 0 || age > 150) //나이 범위 검사
		{
			printf("유효한 나이 범위를 입력하세요 (0-150).\n");
		}
		else {
			printf("입력한 나이는 %ld입니다.\n", age);
		}
	}
}

void usingStrtof()
{
	printf("fget() / strtof() 실수 입력 실습\n");
	char buf[20]; // 실수 입력 버퍼
	char* endPtr; //strtof()이 변환을 멈춘 위치를 가리키는 포인터
	float value; //strtof()은 float 타입을 반환하므로 float으로 선언
	printf("실수 입력: ");
	if (fgets(buf, sizeof(buf), stdin) != NULL) //NULL 반환인지 확인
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