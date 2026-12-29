// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002ffbe0(void *arg0, const uint32_t *arg1);
extern "C" uint32_t Auto_002fe2b6(uint32_t arg0, uint32_t arg1, const uint32_t* arg2, uint32_t arg3) __asm__("Auto_002fe2b6");
extern "C" uint32_t Auto_002fe2b6(uint32_t arg0, uint32_t arg1, const uint32_t* arg2, uint32_t arg3) {
uint32_t s[16];
s[2] = arg1;
s[5] = 0;
s[3] = (uint32_t)(0x002FE2C8u + *(const uint32_t *)(uintptr_t)0x002FE2D8u);
s[1] = arg3;
s[4] = arg0;
return FUN_002ffbe0((void *)s, arg2);
}
