#include<stdio.h>
#include<stdarg.h>
#include<time.h>

typedef enum {
	STATE_IDLE,
	STATE_CONNECTING,
	STATE_CONNECTED,
	STATE_ERROR
} SystemState;

void handle_state(SystemState current_state);
void log_error(const char* format, ...);

int main()
{
	handle_state(STATE_ERROR);

	return 0;
}

void handle_state(SystemState current_state) {
	switch (current_state) {
		case STATE_IDLE:
			//대기 상태 로직
			break;
		case STATE_CONNECTING:
			//연결 중 로직
			break;
		case STATE_CONNECTED:
			//연결 완료 로직
			break;
		default:
			//알 수 없는 상태 처리
			log_error("Unknown State");
			break;
	}
}

void log_error(const char* format, ...) {
	// 1. 현재 시간 정보 휙득
	time_t now = time(NULL);
	char time_str[32] = { 0 };

	struct tm t_struct;

	if (localtime_s(&t_struct, &now) == 0) {
		if (strftime(time_str, sizeof(time_str), "%Y-%m-%d %H:%M:%S", &t_struct) == 0) {
			snprintf(time_str, sizeof(time_str), "Failed to format time");
		}
	}
	else {
		// 시간 휙득 실패 시 별도의 에러 메시지나 대체 텍스트 처리
		snprintf(time_str, sizeof(time_str), "Failed to get time");
	}

	//2. 로그 헤더 출력 (시간 및 레벨)
	fprintf(stderr, "[%s] ERROR: ", time_str);

	//3. 가변 인자 처리 및 로그 메시지 출력
	va_list args;
	va_start(args, format); // 가변 인자 리스트 초기화
	vfprintf(stderr, format, args); // 가변 인자 리스트를 사용하여 포맷된 메시지 출력
	va_end(args); // 가변 인자 리스트 정리

	fprintf(stderr, "\n"); // 로그 메시지 끝에 줄바꿈 추가
}