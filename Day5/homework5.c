#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:4996)
#include<stdio.h>

int main() {
	// 과제: 반복문을 통한 곱하기
	int A;
	int n; //곱할 수
	int result = 0;
	int temp_n;
	int shift = 0;

	#pragma warning(suppress:4996)
	scanf("%d %d", &A, &n); // A와 n을 입력받음
	temp_n = n;

	//n의 각 비트를 검사하며 A를 쉬프트해서 더함
	while (temp_n > 0)
	{
		if (temp_n & 1) { //n의 가장 오른쪽 비트가 1인지 검사
			result += A << shift; //A를 shift만큼 왼쪽으로 쉬프트하여 result에 더함
		}
		temp_n >>= 1; //n을 오른쪽으로 1비트 쉬프트하여 다음 비트를 검사
		shift++; //쉬프트 카운터 증가
	}

	printf("%d * %d = %d\n", A, n, result); // 130, A와 n을 곱한 결과를 출력)

	// 과제: 반복문을 통한 나누기
	int B;
	int m; //나눌 수
	int quotient = 0;
	int temp_m;
	int shift_div = 0;

	#pragma warning(suppress:4996)
	scanf("%d %d", &B, &m); // B와 m을 입력받음
	temp_m = m;

	//m의 각 비트를 검사하며 B를 쉬프트해서 더함
	while (temp_m > 0)
	{
		if (temp_m & 1) { //m의 가장 오른쪽 비트가 1인지 검사
			quotient += B >> shift_div; //B를 shift_div만큼 오른쪽으로 쉬프트하여 quotient에 더함
		}
		temp_m >>= 1; //m을 오른쪽으로 1비트 쉬프트하여 다음 비트를 검사
		shift_div++; //쉬프트 카운터 증가
	}

	//소수점 포함해서 출력
	printf("%d / %d = %.2f\n", B, m, (float)B / m); // (B와 m을 나눈 결과를 소수점 포함해서 출력)

	return 0;
}