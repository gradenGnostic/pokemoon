// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_ptr_0025cef4[];
extern uint8_t g_ptr_0025cef8[];
extern void FUN_0017421c(void);
extern int32_t FUN_0010849c(void);
extern void FUN_00174348(void);
extern "C" uint32_t Auto_0025cd90(int32_t arg0, int32_t arg1, uint16_t* arg2) __asm__("Auto_0025cd90");
extern "C" uint32_t Auto_0025cd90(int32_t arg0, int32_t arg1, uint16_t* arg2) {
FUN_0017421c();
if (FUN_0010849c() == 0) {
    FUN_00174348();
    return 0u;
}
{
    uint32_t idx = (uint32_t)*(const uint16_t *)(g_ptr_0025cef4 + (uint32_t)arg0);
    uint16_t flags = arg2[0];
    uint8_t *obj = *(uint8_t **)(g_ptr_0025cef8 + (uint32_t)arg0 + idx * 4u);
    uint8_t *entry = obj + 4u + (uint32_t)arg1 * 52u;
    if ((flags & 1u) != 0u) {
        *(uint16_t *)(entry + 0x52u) = arg2[1];
    }
    if ((flags & 4u) != 0u) {
        *(uint16_t *)(entry + 0x56u) = arg2[3];
        *(uint16_t *)(entry + 0x6cu) = arg2[14];
        *(uint16_t *)(entry + 0x6eu) = arg2[15];
        *(uint16_t *)(entry + 0x70u) = arg2[16];
        *(uint16_t *)(entry + 0x72u) = arg2[17];
        *(uint16_t *)(entry + 0x74u) = arg2[18];
        *(uint16_t *)(entry + 0x76u) = arg2[19];
        *(uint16_t *)(entry + 0x78u) = arg2[20];
        *(uint16_t *)(entry + 0x7au) = arg2[21];
        *(uint16_t *)(entry + 0x7cu) = arg2[22];
        *(uint16_t *)(entry + 0x7eu) = arg2[23];
        *(uint16_t *)(entry + 0x80u) = arg2[24];
        *(uint16_t *)(entry + 0x82u) = arg2[25];
    }
    if ((flags & 2u) != 0u) {
        *(uint32_t *)(entry + 0x58u) = *(const uint32_t *)((const uint8_t *)arg2 + 8u);
        *(uint32_t *)(entry + 0x5cu) = *(const uint32_t *)((const uint8_t *)arg2 + 12u);
        *(uint32_t *)(entry + 0x60u) = *(const uint32_t *)((const uint8_t *)arg2 + 16u);
        *(uint32_t *)(entry + 0x64u) = *(const uint32_t *)((const uint8_t *)arg2 + 20u);
        *(uint32_t *)(entry + 0x68u) = *(const uint32_t *)((const uint8_t *)arg2 + 24u);
    }
    *(uint16_t *)(entry + 0x50u) = (uint16_t)(*(uint16_t *)(entry + 0x50u) | flags);
    if (arg1 == 0) {
        *(uint32_t *)obj |= 0x1000u;
    } else if (arg1 == 1) {
        *(uint32_t *)obj |= 0x2000u;
    }
}
FUN_00174348();
return 1u;
}
