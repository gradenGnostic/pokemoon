// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001c48e0(void* arg0, int32_t arg1, uint32_t* arg2) __asm__("Auto_001c48e0");
extern "C" void* Auto_001c48e0(void* arg0, int32_t arg1, uint32_t* arg2) {
uint8_t* self = (uint8_t*)arg0;
((void (*)(void))(uintptr_t)0x002300AC)();
void* t = ((void* (*)(void))(uintptr_t)0x00232050)();
uint32_t f68 = *(uint32_t*)(self + 0x68);
void* t10 = *(void**)((uint8_t*)t + 0x10);
void* cond = ((void* (*)(void*, uint32_t))(uintptr_t)0x001E12D4)(t10, f68);
if (cond != 0) {
    uint32_t* src = (uint32_t*)arg2;
    uint32_t tmp[3] = {src[0], src[1], src[2]};
    return ((void* (*)(void*, int32_t, void*, int32_t))(uintptr_t)0x0017C1C0)(cond, arg1, tmp, 1);
}
return 0;
}
