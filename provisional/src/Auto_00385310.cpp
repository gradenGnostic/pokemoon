// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003577A8(void);
uint32_t FUN_00344740(uint32_t arg0, uint8_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void FUN_00344888(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern const uint32_t g_literal_0038536C;
extern "C" uint32_t Auto_00385310(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00385310");
extern "C" uint32_t Auto_00385310(uint8_t* arg0, uint8_t* arg1) {
if (*(uint32_t *)(arg0 + 0x24) != 0) {
    return 0;
}
{
    uint32_t ctx = FUN_003577A8();
    uint32_t result = FUN_00344740(ctx, arg1, g_literal_0038536C, 0, 1);
    *(uint32_t *)(arg0 + 0x24) = result;
    FUN_00344888(ctx, result, 0);
}
return 1;
}
