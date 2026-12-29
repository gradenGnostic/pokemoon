// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_004a99ac(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZNK8Savedata9ZukanData17GetPokeRandomFlagE6MonsNoN3pml3SexEbh");
extern "C" uint32_t Auto_004a99ac(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t idx;
if (*(uint32_t*)(arg0 + 4) != *(uint32_t*)(uintptr_t)0x004A9A20U) {
    sub_001074BC(0U, 0U, 0U);
}
if ((arg1 - 0x100U) != 0x47U) {
    return 0U;
}
if (arg2 == 1U) {
    if (arg3 != 0U) {
        idx = 3U;
    } else {
        idx = 1U;
    }
} else {
    if (arg3 != 0U) {
        idx = 2U;
    } else {
        idx = 0U;
    }
}
return *(uint32_t*)(arg0 + 0x8ECU + idx * 4U);
}
