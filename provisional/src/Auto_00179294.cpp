// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_001792CC;
extern "C" void Auto_00179294(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00179294");
extern "C" void Auto_00179294(uint8_t* arg0, uint8_t* arg1) {
*(uint32_t *)arg0 = g_001792CC;
*(uintptr_t *)((uint8_t *)arg0 + 8) = (uintptr_t)arg1;
*(uint32_t *)(arg1 + 4) = *(uint32_t *)(arg1 + 4) + 1;
arg0[4] = 0;
*(uintptr_t *)((uint8_t *)arg0 + 12) = 0;
}
