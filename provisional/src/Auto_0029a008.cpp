// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0029a008(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0029a008");
extern "C" void* Auto_0029a008(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t b;
if (*(uint32_t*)((uint8_t*)arg0 + 4) == 0) return arg0;
if (*(uint32_t*)((uint8_t*)arg0 + 8) == 0) return arg0;
b = ((uint8_t*)arg0)[12];
if (b != 0) return (void*)(uint32_t)b;
return ((void* (*)(void*))(void*)(*(uint32_t*)((uint8_t*)(*(void**)arg1) + 12)))(arg1);
}
