// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00179764;
extern void FUN_001823e0(void *arg0);
extern "C" uint8_t* Auto_00179724(uint8_t* arg0) __asm__("Auto_00179724");
extern "C" uint8_t* Auto_00179724(uint8_t* arg0) {
uint32_t local[2];
*(uint32_t *)arg0 = g_00179764;
*(uint32_t *)((uint8_t *)arg0 + 8) = 0;
*(uint32_t *)((uint8_t *)arg0 + 12) = 0;
FUN_001823e0((void *)local);
*(uint32_t *)((uint8_t *)arg0 + 8) = local[0];
*(uint32_t *)((uint8_t *)arg0 + 12) = local[1];
return arg0;
}
