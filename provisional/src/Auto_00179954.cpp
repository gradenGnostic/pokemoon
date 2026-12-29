// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_001799AC;
extern void FUN_001c9270(uint8_t *arg0);
extern "C" void Auto_00179954(uint8_t* arg0) __asm__("Auto_00179954");
extern "C" void Auto_00179954(uint8_t* arg0) {
uint8_t *p;
*(uint32_t *)arg0 = g_001799AC;
p = *(uint8_t **)((uint8_t *)arg0 + 12);
if (p != (uint8_t *)0) {
    ((void (*)(uint8_t *))(uintptr_t)*(uint32_t *)((uint8_t *)(uintptr_t)*(uint32_t *)p + 4))(p);
    *(uint8_t **)((uint8_t *)arg0 + 12) = (uint8_t *)0;
}
p = *(uint8_t **)((uint8_t *)arg0 + 16);
if (p != (uint8_t *)0) {
    ((void (*)(uint8_t *))(uintptr_t)*(uint32_t *)((uint8_t *)(uintptr_t)*(uint32_t *)p + 4))(p);
    *(uint8_t **)((uint8_t *)arg0 + 16) = (uint8_t *)0;
}
FUN_001c9270(arg0);
}
