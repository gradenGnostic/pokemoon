// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002ac8c8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002ac8c8");
extern "C" uint32_t Auto_002ac8c8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void *p = *(void **)((uint8_t *)arg0 + 0x18);
if (p != 0) {
    void *vt = *(void **)p;
    void *fn = *(void **)((uint8_t *)vt + 8);
    return ((uintptr_t (*)(void *, void *, uint32_t, uint32_t, uint32_t))fn)(p, arg0, arg1, arg2, arg3);
}
return 0;
}
