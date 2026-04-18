#include<stdio.h>
#include<stdbool.h>	// C99 style boolean
#include<stdint.h>	// For fixed-width integer types
#include<inttypes.h> // For format specifiers for fixed-width integer types, 고정 너비 정수형의 출력을 위한 포멧스트링 메크로가 정의됨

int main()
{
	int i = 2147400000;
	long long lL = 9222222222222222222LL;
	float f = 3.141592f;
	double d = 3.14159265358979;
	char c = 'A'; //ASCII value of 'A' is 65
	char cc = 'a'; //ASCII value of 'a' is 97
	bool b = true;
	//_Bool boolVar; // C99 style boolean
	printf("Integer: %d\n", i);
	printf("Float: %.5f\n", f); // Print float with 5 decimal places
	printf("Float: %5.2f\n", f); // Print float with width 5 and 2 decimal places)
	printf("Double: %.10lf\n", d); // Print double with 10 decimal places
	printf("Character: %c\n", c); // Print character 'A'
	printf("Character: %d\n", cc); // Print ASCII value of 'a'
	printf("Boolean: %s\n", b ? "true" : "false"); // Print boolean value as "true" or "false"

	int64_t i64 = 9223372036854775807LL; // Maximum value for 64-bit signed integer
	int64_t i64_neg = -9223372036854775807LL - 1; // Minimum value for 64-bit signed integer
	int16_t i32 = 32767; // Maximum value for 16-bit signed integer
	int16_t i32_neg = -32768; // Minimum value for 16-bit signed integer
	uint32_t ui32 = 4294967295U; // Maximum value for 32-bit unsigned integer
	uint32_t ui32_zero = 0U; // Minimum value for 32-bit unsigned integer
	int8_t i8 = 127; // Maximum value for 8-bit signed integer

	printf("64-bit signed integer: %lld\n", i64);
	printf("uinit32_t: %" PRIu32 "\n", ui32); // Use PRIu32 macro for portable printing of uint32_t
	printf("int64_t: %" PRId64 "\n", i64); // Use PRId64 macro for portable printing of int64_t)
	printf("64-bit signed integer (negative): %lld\n", i64_neg);
	printf("16-bit signed integer: %d\n", i32);	
	printf("16-bit signed integer (negative): %d\n", i32_neg);
	printf("32-bit unsigned integer: %u\n", ui32);
	printf("32-bit unsigned integer (zero): %u\n", ui32_zero);
	printf("8-bit signed integer: %d\n", i8);

	return 0;
}