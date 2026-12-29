// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00278ec8(void* arg0, int32_t arg1) __asm__("Auto_00278ec8");
extern "C" void Auto_00278ec8(void* arg0, int32_t arg1) {
uint8_t *base = (uint8_t *)arg0;
if (*(uint32_t *)(base + 4) != 0) {
    volatile uint32_t *q = *(volatile uint32_t **)(base + 4);
    uint32_t v = *q;
    uint32_t high = v >> 24;
    if (arg1 != 0) {
        high |= 1U;
    } else {
        high &= ~1U;
    }
    *q = (v & 0x00FFFFFFU) | (high << 24);
}
}
