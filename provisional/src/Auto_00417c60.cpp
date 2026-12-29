// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00417c60(void* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_00417c60");
extern "C" void Auto_00417c60(void* arg0, int32_t arg1, uint32_t arg2) {
void* vtbl = *(void**)arg0;
((void (*)(void*, int32_t, int32_t, uint32_t))*(void**)((uint8_t*)vtbl + 0x38))(arg0, 0, arg1, arg2);
uint8_t* base = (uint8_t*)arg0 + arg1 * 20;
if (arg2 & 1) *(int32_t*)(base + 0x2c) = -1;
if (arg2 & 2) *(int32_t*)(base + 0x30) = -1;
if (arg2 & 4) *(int32_t*)(base + 0x34) = -1;
if (arg2 & 8) *(int32_t*)(base + 0x38) = -1;
if (arg2 & 0x10) *(int32_t*)(base + 0x3c) = -1;
}
