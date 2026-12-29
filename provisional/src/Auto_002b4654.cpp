// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* func_0x2b70b8(void*);
void* func_0x2b6e4c(void*, int32_t);
void func_0x2b716c(void*, void*);
extern "C" void Auto_002b4654(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4, uint8_t arg5, double arg6) __asm__("Auto_002b4654");
extern "C" void Auto_002b4654(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4, uint8_t arg5, double arg6) {
void* r4 = func_0x2b70b8((void*)&arg6);
void* r0 = func_0x2b6e4c(r4, 0xb);
*(uint32_t*)((uint8_t*)r0 + 0xc) = *(uint32_t*)((uint8_t*)r4 + 0x184);
*((uint8_t*)r0 + 4) = 0xd;
*(uint32_t*)((uint8_t*)r0 + 0x10) = (uint32_t)(uintptr_t)((uint8_t*)arg0 + 0x128);
*(uint32_t*)((uint8_t*)r0 + 0x14) = arg1;
*(uint32_t*)((uint8_t*)r0 + 0x18) = arg2;
*(uint32_t*)((uint8_t*)r0 + 0x1c) = arg3;
*((uint8_t*)r0 + 0x20) = arg4;
*((uint8_t*)r0 + 0x21) = arg5;
*(double*)((uint8_t*)r0 + 0x24) = arg6;
func_0x2b716c(r4, r0);
}
