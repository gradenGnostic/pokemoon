// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bb6d4();
void FUN_00556c08(void*, uint32_t, float);
extern "C" void Auto_002bb27c(int32_t arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002bb27c");
extern "C" void Auto_002bb27c(int32_t arg0, int32_t arg1, int32_t arg2) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0 + ((int32_t)arg1 << 4);
float f = *(float*)0x002BB2E8;
if (arg2 != 0) {
    uint32_t A = *(uint32_t*)0x002BB2EC;
    unsigned long long prod = (unsigned long long)A * (uint32_t)(arg2 + 4);
    uint32_t n = (uint32_t)(prod >> 34);
    FUN_00556c08(base + 0x14, n, f);
} else {
    FUN_002bb6d4();
    int32_t a = *(int32_t*)(base + 0x1C);
    int32_t b = *(int32_t*)(base + 0x20);
    if (b >= a) {
        FUN_00556c08(base + 0x14, 0, f);
    }
}
}
