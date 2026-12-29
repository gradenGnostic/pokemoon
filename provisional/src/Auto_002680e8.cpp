// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002681dc;
extern uint32_t DAT_002681e0;
uint32_t FUN_00266a48(const uint8_t* arg0, uint32_t arg1);
void FUN_001174d0(void* arg0, const void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_002680e8(uint8_t* arg0, const uint8_t* arg1, const uint8_t* arg2) __asm__("Auto_002680e8");
extern "C" uint32_t Auto_002680e8(uint8_t* arg0, const uint8_t* arg1, const uint8_t* arg2) {
uint32_t v0;
uint32_t v1;
uint32_t i;
uint8_t* slot;
if (arg1 == 0) {
    v0 = DAT_002681dc;
} else {
    v0 = FUN_00266a48(arg1, 15u);
    if (v0 >= 15u) {
        v0 = DAT_002681dc - 10u;
    } else if (v0 != 0u) {
        v0 = 0u;
    } else {
        v0 = DAT_002681dc - 10u;
    }
}
if ((v0 & 0x80000000u) != 0u) {
    return v0;
}
if (arg2 == 0) {
    v1 = DAT_002681dc;
} else {
    v1 = FUN_00266a48(arg2, 16u);
    if (v1 >= 16u) {
        v1 = DAT_002681dc - 10u;
    } else {
        v1 = (uint32_t)(v1 | 0xFFFFFFFFu);
        if (v1 != 0u) {
            v1 = 0u;
        } else {
            v1 = DAT_002681dc - 10u;
        }
    }
}
if (((int32_t)v1) < 0) {
    return v1;
}
for (i = 0u; i < 3u; i++) {
    if (arg0[i * 32u + 4u] == 0u) {
        slot = arg0 + i * 32u;
        slot[4] = 1u;
        FUN_001174d0(slot + 5u, arg1, 15u);
        FUN_001174d0(slot + 0x14u, arg2, 16u);
        return 0u;
    }
}
return DAT_002681e0;
}
