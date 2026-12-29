// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00146140(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00146140");
extern "C" uint32_t Auto_00146140(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (arg0 == 0) return *(const uint32_t*)(uintptr_t)0x00146174u;
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x18);
if (p == 0) return *(const uint32_t*)(uintptr_t)0x00146178u;
void* fn = *(void**)(p + 0x50);
if (fn == 0) return *(const uint32_t*)(uintptr_t)0x0014617Cu;
return ((uint32_t (*)(void*, uint32_t, uint32_t, uint32_t))fn)(arg0, arg1, arg2, arg3);
}
