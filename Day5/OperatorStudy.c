/*

#include<stdio.h>

//비트로 상태를 구분하는 상수 값 설정
#define FLAG_LOGEDIN 1 << 0; // 0000 0001
#define ADMIN 1 << 1; // 0000 0010
#define FLAG_NOTIFY 1 << 2; // 0000 0100

int main() {
	unsigned char status = 0; // 0000 0000

	//상태 설정
	status |= FLAG_LOGEDIN; // 0000 0001
	printf("로그인 상태: 0x%02X\n", status); // 0x01, %02X는 16진수로 2자리로 출력하라는 의미

	status |= ADMIN; // 0000 0011
	printf("어드민 상태: 0x%02X\n", status); // 0x03, FLAG_LOGEDIN과 ADMIN이 모두 설정되어 있기 때문에 0000 0011이 됩니다.

	status |= FLAG_NOTIFY; // 0000 0111
	printf("알림이 설정된 후 상태 상태: 0x%02X\n", status); // 0x07, FLAG_LOGEDIN, ADMIN, FLAG_NOTIFY가 모두 설정되어 있기 때문에 0000 0111이 됩니다.

	if (status & FLAG_LOGEDIN) {
		printf("사용자가 로그인 상태입니다.\n");
	}

	if(!(status & FLAG_NOTIFY)) {
		printf("알림이 설정되지 않았습니다.\n");
	} else {
		printf("알림이 설정되어 있습니다.\n");
	})

	if(!(status & ADMIN)) {
		printf("사용자가 일반 사용자 입니다..\n");
	} else {
		printf("사용자가 어드민입니다.\n");
	})

	// 알림은 반전 시켜보자. 0 -> 1, 1 -> 0
	status ^= FLAG_NOTIFY; // 0000 0011, FLAG_NOTIFY가 반전되어 0이 됩니다.
	printf("알림 토글 상태: 0x%02X\n", status); // 0x03, FLAG_LOGEDIN과 ADMIN이 설정되어 있지만 FLAG_NOTIFY는 설정되어 있지 않기 때문에 0000 0011이 됩니다.)

	//로그인과 같은 민감한 비트의 연산은 토글로 처리하는 것 보다는 비트 삭제 방법을 사용하는 것이 좋다.

	// 마지막 비트를 삭제할때
	status &= ~FLAG_LOGEDIN; // 0000 0010, FLAG_LOGEDIN이 삭제되어 0000 0010이 됩니다.
	printf("로그아웃 상태: 0x%02X\n", status); // 0x02, ADMIN이 설정되어 있지만 FLAG_LOGEDIN과 FLAG_NOTIFY는 설정되어 있지 않기 때문에 0000 0010이 됩니다.




	//2. 쉬프트 연산을 이용한 곱셈
	int num = 10; //기준이 되는 숫자

	printf("\n === 쉬프트 연산을 이용한 곱셈 (x*2^n) ===\n");

	//10 * 2^1 = 20
	printf("10 << 1 = %d (10 * 2)\n", num << 1); // 20, num을 왼쪽으로 1비트 쉬프트하면 10 * 2^1이 됩니다.

	//10 * 2^2 = 40
	printf("10 << 2 = %d (10 * 4)\n", num << 2); // 40, num을 왼쪽으로 2비트 쉬프트하면 10 * 2^2이 됩니다.

	//10 * 2^3 = 80
	printf("10 << 3 = %d (10 * 8)\n", num << 3); // 80, num을 왼쪽으로 3비트 쉬프트하면 10 * 2^3이 됩니다.

	printf("\n === 쉬프트 연산을 이용한 나눗셈 (x/2^n) ===\n");
	int target = 80; //기준이 되는 숫자

	//80 / 2^1 = 40
	printf("80 >> 1 = %d (80 / 2)\n", target >> 1); // 40, target을 오른쪽으로 1비트 쉬프트하면 80 / 2^1이 됩니다.

	//80 / 2^2 = 20
	printf("80 >> 2 = %d (80 / 4)\n", target >> 2); // 20, target을 오른쪽으로 2비트 쉬프트하면 80 / 2^2이 됩니다.

	//80 / 2^3 = 10
	printf("80 >> 3 = %d (80 / 8)\n", target >> 3); // 10, target을 오른쪽으로 3비트 쉬프트하면 80 / 2^3이 됩니다.

	//80 / 2^4 = 5
	printf("80 >> 4 = %d (80 / 16)\n", target >> 4); // 5, target을 오른쪽으로 4비트 쉬프트하면 80 / 2^4이 됩니다.

	//printf("(80 << 1) + 80 = %d ")



	//3. 과제: 반복문을 통한 곱하기
	int A;
	int n; //곱할 수
	int result = 0;
	int temp_n = n;
	int shift = 0;

	scanf("%d %d", &A, &n); // A와 n을 입력받음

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

	//4. 과제: 반복문을 통한 나누기
	int B;
	int m; //나눌 수
	int quotient = 0;
	int temp_m = m;
	int shift_div = 0;

	scanf("%d %d", &B, &m); // B와 m을 입력받음

	//m의 각 비트를 검사하며 B를 쉬프트해서 더함
	while (temp_m > 0)
	{
		if (temp_m & 1) { //m의 가장 오른쪽 비트가 1인지 검사
			quotient += B >> shift_div; //B를 shift_div만큼 오른쪽으로 쉬프트하여 quotient에 더함
		}
		temp_m >>= 1; //m을 오른쪽으로 1비트 쉬프트하여 다음 비트를 검사
		shift_div++; //쉬프트 카운터 증가
	}

	return 0;
}
*/