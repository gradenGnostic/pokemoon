// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t DAT_00263db4;
int32_t FUN_00265d50(int32_t arg0);
int32_t FUN_00265bb8(int32_t *arg0);
int32_t FUN_00265658(int32_t *arg0);
int32_t FUN_002650cc(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t *arg4, uint32_t arg5, uint32_t arg6, uint8_t *arg7);
int32_t FUN_002669dc(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t *arg4, uint32_t arg5, uint32_t arg6, uint8_t *arg7);
uint32_t FUN_00262e00(uint8_t *arg0, uint16_t arg1);
extern "C" int32_t Auto_00263cb0(int32_t arg0, uint8_t* arg1) __asm__("Auto_00263cb0");
extern "C" int32_t Auto_00263cb0(int32_t arg0, uint8_t* arg1) {
uint8_t *r4;
int32_t local10;
int32_t local18;
int32_t result;

if (arg1 == (uint8_t *)0) {
    return FUN_00265d50(7);
}

r4 = arg1 + 4;
{
    uint32_t v = *(uint32_t *)(r4 + 0x0C);
    if (v == 0 || v > 0x1000) {
        return FUN_00265d50(7);
    }
}

if ((FUN_00265bb8(&local10) & (int32_t)0x80000000) == 0) {
    uint16_t v2 = *(uint16_t *)(r4 + 2);
    uint32_t v4 = *(uint32_t *)(r4 + 4);
    uint32_t d0 = *(uint32_t *)(r4 + 8);
    uint32_t d1 = *(uint32_t *)(r4 + 12);
    result = FUN_002650cc(local10, arg0, d0, d1, r4, (uint32_t)v2, v4, r4 + 2);
} else {
    result = FUN_00265658(&local18);
    if ((result & (int32_t)0x80000000) == 0) {
        uint16_t v2 = *(uint16_t *)(r4 + 2);
        uint32_t v4 = *(uint32_t *)(r4 + 4);
        uint32_t d0 = *(uint32_t *)(r4 + 8);
        uint32_t d1 = *(uint32_t *)(r4 + 12);
        result = FUN_002669dc(local18, arg0, d0, d1, r4, (uint32_t)v2, v4, r4 + 2);
    }
}

if (result == DAT_00263db4) {
    uint16_t hv = *(uint16_t *)(arg1 + 4);
    *(uint32_t *)(r4 + 4) = FUN_00262e00(arg1, (uint16_t)(hv - 1));
}

return result;
}
