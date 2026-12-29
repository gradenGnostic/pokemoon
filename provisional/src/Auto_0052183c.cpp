// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004b5d90(float);
extern "C" float Auto_0052183c(int32_t arg0, int32_t arg1) __asm__("Auto_0052183c");
extern "C" float Auto_0052183c(int32_t arg0, int32_t arg1) {
int32_t mode = *(int32_t*)((uint8_t*)(uintptr_t)arg1 + 8);
float s0 = *(float*)((uint8_t*)(uintptr_t)arg1 + 4);
float c1 = *(float*)(uintptr_t)0x0052188C;
if (mode == 1) {
    s0 *= c1;
    float c2 = *(float*)(uintptr_t)0x00521890;
    s0 *= c2;
} else if (mode == 2) {
    s0 *= c1;
    float c2 = *(float*)(uintptr_t)0x00521894;
    s0 *= c2;
}
return FUN_004b5d90(s0);
}
