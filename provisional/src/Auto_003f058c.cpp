// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003f058c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003f058c");
extern "C" void* Auto_003f058c(void* arg0, uint32_t arg1, uint32_t arg2) {
void* r0 = ((void* (*)(void*, uint32_t))(uintptr_t)0x0035AC54)(arg0, arg1);
*(uint32_t*)((uint8_t*)r0 + 0x18) = 0;
*(uint32_t*)(r0) = *(const uint32_t*)(uintptr_t)0x003F05B0;
*(uint32_t*)((uint8_t*)r0 + 0x14) = arg2;
return r0;
}
