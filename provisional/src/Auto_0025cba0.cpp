// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0017421C(void);
extern int32_t FUN_0010849C(void);
extern void FUN_00174348(void);
extern uint8_t* DAT_0025CCA0;
extern "C" uint32_t Auto_0025cba0(int32_t arg0, int32_t arg1, uint16_t* arg2) __asm__("Auto_0025cba0");
extern "C" uint32_t Auto_0025cba0(int32_t arg0, int32_t arg1, uint16_t* arg2) {
uint16_t flags;
uint32_t idx;
uint8_t* base;
uint8_t* entry;
uint8_t* d;
FUN_0017421C();
if (FUN_0010849C() == 0) {
    FUN_00174348();
    return 0u;
}
flags = arg2[0];
idx = (uint32_t)arg1 * 5u;
base = (uint8_t*)((uintptr_t)arg0 + ((uint32_t)*(uint16_t*)(DAT_0025CCA0 + arg0) << 2) + 0x1000u);
base = *(uint8_t**)(base + 0xA4);
entry = base + 4;
d = entry + idx * 4u;
if ((flags & 1u) != 0u) {
    *(uint16_t*)(d + 0x2A) = arg2[1];
}
flags = arg2[0];
if ((flags & 4u) != 0u) {
    *(uint16_t*)(d + 0x2E) = arg2[3];
    *(uint16_t*)(d + 0x34) = arg2[6];
    *(uint16_t*)(d + 0x36) = arg2[7];
    *(uint16_t*)(d + 0x38) = arg2[8];
    *(uint16_t*)(d + 0x3A) = arg2[9];
}
flags = arg2[0];
if ((flags & 2u) != 0u) {
    *(uint32_t*)(d + 0x30) = *(uint32_t*)((uint8_t*)arg2 + 8);
}
{
    uint16_t merged = (uint16_t)(arg2[0] | *(uint16_t*)(d + 0x28));
    *(uint16_t*)(d + 0x28) = merged;
    if (arg1 == 0) {
        *(uint32_t*)base |= 0x400u;
    } else if (arg1 == 1) {
        *(uint32_t*)base |= 0x800u;
    }
}
FUN_00174348();
return 1u;
}
