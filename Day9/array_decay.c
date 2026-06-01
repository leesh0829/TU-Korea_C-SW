#include<stdio.h>

void check_decay(int a[]) {
	printf("퇴화된 배열 크기: %d bytes\n", sizeof(a));
}

int main() {
	int arr[] = { 1, 2, 3, 4, 5 };
	printf("퇴화 전 배열 크기: %d bytes\n", sizeof(arr)); //결과는 20 (5개의 int 요소 * 4 bytes each)로 나옴, 배열의 실제 크기를 반환합니다.

	check_decay(arr); //결과는 4 또는 8 (포인터 크기)로 나옴, 배열이 포인터로 퇴화됨 이유는 함수 매개변수로 배열이 전달될 때, 실제로는 배열의 첫 번째 요소의 주소가 전달되기 때문입니다. 따라서 sizeof(a)는 배열 전체 크기가 아니라 포인터 크기를 반환합니다.

	return 0;
}