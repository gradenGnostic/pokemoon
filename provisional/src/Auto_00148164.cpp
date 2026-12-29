// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00148164(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00148164");
extern "C" uint32_t Auto_00148164(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (arg0 == 0) return *(const uint32_t*)(uintptr_t)0x00148198u;
void* p = *(void**)arg0;
if (p == 0) return *(const uint32_t*)(uintptr_t)0x0014819Cu;
void* fn = *(void**)((uint8_t*)p + 0x18);
if (fn == 0) return 0;
return ((uint32_t (*)(void*, uint32_t, uint32_t, uint32_t))fn)(arg0, arg1, arg2, arg3);
}
