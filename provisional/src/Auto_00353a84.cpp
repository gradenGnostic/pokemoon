// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00100ea4(const uint16_t *s);
extern int32_t FUN_0024e634(const uint16_t *s);
extern void FUN_00100d0c(uint16_t *dst, const uint16_t *src);
extern int32_t FUN_0024ea9c(void *ctx, int32_t *out, uint32_t value, uint16_t **cursor, int32_t flag);
extern int32_t FUN_0024ebc8(void *ctx, int32_t *out, uint16_t **cursor);
extern int32_t FUN_0024f204(void *ctx, int32_t *out, uint32_t value, uint16_t *text);
extern int32_t FUN_0024f344(void *ctx, int32_t *out, uint16_t *text);
extern "C" int32_t Auto_00353a84(uint8_t* arg0, uint32_t arg1, const uint16_t* arg2) __asm__("Auto_00353a84");
extern "C" int32_t Auto_00353a84(uint8_t* arg0, uint32_t arg1, const uint16_t* arg2) {
if (arg2 == (const uint16_t *)0) {
    return 0;
}
if ((uint32_t)FUN_00100ea4(arg2) > 16U) {
    return 2;
}
if ((uint32_t)FUN_0024e634(arg2) > 5U) {
    return 1;
}
{
    uint16_t *dst = (uint16_t *)(arg0 + 0x42);
    uint16_t *cursor = dst;
    int32_t local8 = 0;
    int32_t local4 = 0;
    int32_t result;
    int8_t found = 0;
    FUN_00100d0c(dst, arg2);
    if (arg1 == 0xFFU) {
        result = FUN_0024ebc8((void *)(arg0 + 4), &local8, &cursor);
    } else {
        result = FUN_0024ea9c((void *)(arg0 + 4), &local8, arg1, &cursor, 1);
    }
    if (result >= 0) {
        if (local8 != 0) {
            found = 1;
        } else {
            found = 0;
        }
    }
    if (found != 0) {
        return 3;
    }
    local4 = 0;
    if (arg1 == 0xFFU) {
        FUN_0024f344((void *)(arg0 + 4), &local4, dst);
    } else {
        FUN_0024f204((void *)(arg0 + 4), &local4, arg1, dst);
    }
    if (local4 > 0) {
        return 3;
    }
}
return 0;
}
