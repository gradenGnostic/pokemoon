// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_002787c4();
extern "C" int32_t FUN_002788dc();
extern "C" void FUN_00107a18(int32_t, uint32_t);
extern "C" void Auto_0027a774(int32_t arg0) __asm__("Auto_0027a774");
extern "C" void Auto_0027a774(int32_t arg0) {
uint8_t* g = (uint8_t*)(uintptr_t)*(const uint32_t*)(const void*)(uintptr_t)0x0027A7E0;
if (arg0 != 0) {
    g[3] = 1;
    int32_t r = FUN_002787c4();
    if (r < 0) {
        FUN_00107a18(r, 0x0027A798u);
    }
    return;
}
if (g[3] == 0) return;
g[3] = 0;
int32_t r = FUN_002788dc();
int32_t a = *(const int32_t*)(const void*)(uintptr_t)0x0027A7E4;
int32_t b = *(const int32_t*)(const void*)(uintptr_t)0x0027A7E8;
if (r != a && r != b && r < 0) {
    FUN_00107a18(r, 0x0027A7D4u);
}
}
