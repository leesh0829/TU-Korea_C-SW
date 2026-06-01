#include <stdio.h>
#include <stdint.h>

typedef enum {
    IRQ_TIMER = 0,
    IRQ_KEYBOARD,
    IRQ_NETWORK,

    IRQ_MAX_COUNT
} IRQ_Number;

typedef void (*ISR_Callback)(void);

void isr_timer(void)
{
    printf("[ISR] 타이머 인터럽트 처리 완료.\n");
}

void isr_keyboard(void)
{
    printf("[ISR] 키보드 입력 신호 처리 완료.\n");
}

void isr_network(void)
{
    printf("[ISR] 네트워크 패킷 수신 대기.\n");
}

ISR_Callback ivt[IRQ_MAX_COUNT] = {
    isr_timer,
    isr_keyboard,
    isr_network
};

void handle_interrupt(IRQ_Number irq)
{
    if (irq < 0 || irq >= IRQ_MAX_COUNT) {
        printf("[오류] 유효하지 않은 IRQ 번호: %d\n", irq);
        return;
    }

    if (ivt[irq] != NULL) {
        ivt[irq]();
    }
    else {
        printf("[경고] 등록된 콜백 함수가 없음 [IRQ: %d]\n", irq);
    }
}

int main(void)
{
    printf("=== 시스템 인터럽트 벡터 시뮬레이션 ===\n");

    handle_interrupt(IRQ_NETWORK);
    handle_interrupt(IRQ_KEYBOARD);
    handle_interrupt(IRQ_TIMER);

    handle_interrupt(5);

    return 0;
}