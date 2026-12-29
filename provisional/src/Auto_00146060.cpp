// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00146060(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00146060");
extern "C" uint32_t Auto_00146060(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
if (arg0 == 0) return *(const uint32_t*)(uintptr_t)0x001460A0u;
uint8_t* p = (uint8_t*)arg0;
uint8_t* q = *(uint8_t**)(p + 0x18);
if (q == 0) return *(const uint32_t*)(uintptr_t)0x001460A4u;
void* fn = *(void**)(q + 0x44);
if (fn == 0) return *(const uint32_t*)(uintptr_t)0x001460A8u;
return ((uint32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t))fn)(arg0, arg1, arg2, arg3, arg4);
}
