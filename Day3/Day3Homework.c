// 제출기한: 다음주 금요일 까지 (2026-03-27)
/*
다음 항목을 적용된 코드를 작성하여 제출하세요.

1. 헤더 포함: stdint.h, stdbool.h, inttypes.h를 포함한다.
2. 변수 선언:
- 사용자의 나이를 저장하는 int8_t 타입 변수 선언 (값: 25)
- 전 세계 인구수를 저장하는 int64_t 타입 변수 popluation 이름 선언 (값: 80억명)
- 매우 정밀한 계산 결과 (원주율 등)를 저장하는 long double 타입 변수 pi_precise(값: 3.14159265358979328L) 선언
- 현재 프로그램이 실행 중인지 나타내는 bool 타입 변수 is_running 선언 (값: true)
3. 출력 요구 사항:
- age는 일반 정수로 출력하세요
- population은 반드시 PRLd64 매크로를 사용해서 출력하시오
- pi_precise는 소수점 이하 15자리까지 출력하세요
- is_running은 삼항 연산자를 사용하여 true일 경우, "Active", false일 경우 "Inactive"로 출력하세요
*/

#include<stdio.h>
#include<stdint.h>
#include<stdbool.h>
#include<inttypes.h>

int main()
{
	int8_t age = 25;
	int64_t population = 8000000000LL; // 80억명
	long double pi_precise = 3.14159265358979328L;
	bool is_running = true;
	printf("Age: %d\n", age);
	printf("Population: %" PRId64 "\n", population);
	printf("Pi (precise): %.15Lf\n", pi_precise);
	printf("Status: %s\n", is_running ? "Active" : "Inactive");
	return 0;
}