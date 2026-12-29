// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t* PTR_002E9EE0;
extern void* PTR_002E9EE4;
extern void FUN_002eaa44(uint8_t* arg0, int32_t arg1, int32_t arg2);
extern void FUN_003ae7a8(void* arg0, int32_t arg1, int32_t arg2);
extern "C" void Auto_002e9e74(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002e9e74");
extern "C" void Auto_002e9e74(uint8_t* arg0, int32_t arg1, int32_t arg2) {
int32_t v = (int32_t)*(const int8_t*)((const uint8_t*)PTR_002E9EE0 + (uintptr_t)arg0);
int32_t idx = arg1 + v;
if (idx < 0) {
    if (arg2 != 0) {
        idx = (int32_t)*(arg0 + 0x158) - 1;
    } else {
        idx = 0;
    }
} else {
    uint8_t maxv = *(arg0 + 0x158);
    if ((int32_t)maxv <= idx) {
        if (arg2 == 0) {
            idx = (int32_t)maxv - 1;
        } else {
            idx = 0;
        }
    }
}
if (v != idx) {
    FUN_002eaa44(arg0, idx, arg2);
    FUN_003ae7a8(PTR_002E9EE4, 0, -1);
}
}
