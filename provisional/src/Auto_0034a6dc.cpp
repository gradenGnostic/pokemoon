// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_0034a6dc_ctx;
uint32_t FUN_00477fcc(uint8_t *arg0, uint32_t arg1);
uint32_t FUN_004776bc(uint8_t *arg0, uint32_t arg1);
uint8_t *FUN_0034a8cc(uint8_t *arg0, uint8_t *arg1, uint8_t *arg2, uint32_t arg3);
extern "C" uint8_t* Auto_0034a6dc(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_0034a6dc");
extern "C" uint8_t* Auto_0034a6dc(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) {
uint32_t flags = *(uint32_t *)(arg0 + 0x2c0);
if ((flags & 8u) != 0u) {
    *(uint32_t *)(arg0 + 0x2c0) = flags & ~8u;
    *(uint32_t *)(g_0034a6dc_ctx + 0x2ac) = FUN_00477fcc(arg0 + 0x1f4, *(uint32_t *)(g_0034a6dc_ctx + 0x2ac));
}
flags = *(uint32_t *)(arg0 + 0x2c0);
if ((flags & 0x200u) != 0u) {
    *(uint32_t *)(arg0 + 0x2c0) = flags & ~0x200u;
    *(uint32_t *)(g_0034a6dc_ctx + 0x2ac) = FUN_004776bc(arg0 + 0x1d4, *(uint32_t *)(g_0034a6dc_ctx + 0x2ac));
}
*(uint32_t *)(arg0 + 0x11c) = arg2[0];
*(uint32_t *)(arg0 + 0x120) = arg2[1];
*(uint32_t *)(arg0 + 0x124) = arg2[2];
*(uint32_t *)(arg0 + 0x128) = arg2[3];
{
    uint32_t index = *(uint32_t *)(arg0 + 0xe0);
    return FUN_0034a8cc(arg0, arg0 + 0x48 + index * 76u, g_0034a6dc_ctx + 0x2ac, 1u);
}
}
