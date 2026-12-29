// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_00108b84(void*, void*, void*);
extern "C" uint64_t Auto_004419c0(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_004419c0");
extern "C" uint64_t Auto_004419c0(void* arg0, void* arg1, int32_t arg2) {
void *vt = *(void **)arg0;
void *(*fn)(void *) = *(void *(**)(void *))((uint8_t *)vt + 0xC);
if (arg2 != 0) {
    float saved = *(float *)((uint8_t *)arg1 + 0x130);
    void *r0 = fn(arg0);
    uint64_t ret = FUN_00108b84((uint8_t *)arg0 + 4, (uint8_t *)arg1 + 4, r0);
    *(float *)((uint8_t *)arg0 + 0x130) = saved;
    return ret;
}
{
    void *r0 = fn(arg0);
    return FUN_00108b84((uint8_t *)arg0 + 4, (uint8_t *)arg1 + 4, r0);
}
}
