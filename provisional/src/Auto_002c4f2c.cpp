// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c4d44(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_002c4f2c(uint8_t* arg0, void* arg1, uint8_t arg2) __asm__("Auto_002c4f2c");
extern "C" void Auto_002c4f2c(uint8_t* arg0, void* arg1, uint8_t arg2) {
uint8_t v0 = arg0[0x32];
uint32_t v1 = (uint32_t)arg0[0x31] - (uint32_t)v0;
uint8_t* v2 = arg0 + ((uint32_t)v0 * 16) + 0x1F8;
FUN_002c4d44(arg0, arg1, v2, (uint32_t)v0 + 0x20, v1);
arg0[0x31] = arg2;
arg0[0x32] = arg2;
}
