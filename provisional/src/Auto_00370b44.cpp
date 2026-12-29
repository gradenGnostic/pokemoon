// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00370b44(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00370b44");
extern "C" void Auto_00370b44(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint32_t n = (arg3 >> 3) & 0xFFU;
uint32_t fn = *(uint32_t*)((uint8_t*)(*(void**)arg1) + 4);
((void (*)(void*, void*, uint32_t))(uintptr_t)fn)(arg1, arg2, n);
uint32_t rem = arg3 - (n * 8U);
if (rem != 0) {
    ((void (*)(void*, void*, uint32_t))(uintptr_t)fn)(arg1, (uint8_t*)arg2 + n, 1U);
}
}
