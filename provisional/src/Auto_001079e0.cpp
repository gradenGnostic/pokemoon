// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107a60(void);
extern "C" void Auto_001079e0(uint32_t arg0, uint8_t arg1, uint32_t arg2) __asm__("Auto_001079e0");
extern "C" void Auto_001079e0(uint32_t arg0, uint8_t arg1, uint32_t arg2) {
uint8_t* p = (uint8_t*)*(uint32_t*)(uintptr_t)0x00107A10;
p[1] = 0;
p[0] = arg1;
*(uint16_t*)(p + 2) = (uint16_t)*(uint32_t*)(uintptr_t)0x00107A14;
*(uint32_t*)(p + 8) = arg2;
*(uint32_t*)(p + 4) = arg0;
FUN_00107a60();
}
