#include<stdio.h>
#include<stdbool.h>

#define TERMINATE_SIGNAL -1
#define IGNORE_EVENT 0
#define NORMAL_EVENT 1

// 2. 함수 선언(Prototype)
void service_loop();
int get_system_event();
void process_event(int event);

int main() {
	service_loop();

	return 0;
}

// 3. 메인 로직 (서비스 루프)
void service_loop() {
	bool is_running = true;

	while (is_running) {
		int event = get_system_event();
		if (event == TERMINATE_SIGNAL) {
			is_running = false; // 루프 종료
			printf("서비스가 종료됩니다.\n");
			continue;
		}
		
		if (event == IGNORE_EVENT) {
			printf("무시된 이벤트가 발생했습니다.\n");
			continue; // 다음 이벤트로 넘어감
		}
		// IGNORE_EVENT는 무시
		process_event(event); // 이벤트 처리
	}
	printf("서비스 루프가 종료되었습니다.\n");
}

// 4. 함수 구현 (이 부분이 업승면 LNK2019 발생)
int get_system_event() {
	// 실제 시스템 이벤트를 가져오는 로직이 여기에 들어가야 합니다.
	// 예시로, 무작위 이벤트를 반환하도록 하겠습니다.
	static int count = 0;
	count++;

	if (count > 3) return TERMINATE_SIGNAL; // 4번째 이벤트부터 종료 신호 반환
	return NORMAL_EVENT; // 정상 이벤트 반환
}

void process_event(int event) {
	// 이벤트 처리 로직이 여기에 들어가야 합니다.
	printf("이벤트 %d가 처리되었습니다.\n", event);
}