// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
uint32_t FUN_0018f6e8(void *arg0, const void *arg1);
uint32_t FUN_00179274(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_0022e410(void* arg0, const void* arg1) __asm__("Auto_0022e410");
extern "C" uint32_t Auto_0022e410(void* arg0, const void* arg1) {
int8_t mode = *(int8_t *)((uint8_t *)arg0 + 0x3b);
uint32_t saved = 0;
uint32_t ret = 0;
if (mode == 0) {
    uint8_t zero = 0;
    uint8_t val = *((const uint8_t *)arg1 + 4);
    uint8_t tmp = val;
    const uint8_t *p = &tmp;
    if (val != 0) {
        p = &zero;
    }
    FUN_002343fc(arg0, p, 1);
    uintptr_t obj8 = (uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 8);
    saved = *(uint32_t *)((uint8_t *)obj8 + 0x10);
    uint32_t z4 = 0;
    FUN_002343fc(arg0, &z4, 4);
}
FUN_002343fc(arg0, (const uint8_t *)arg1 + 8, 8);
FUN_002343fc(arg0, (const uint8_t *)arg1 + 0x10, 4);
FUN_002343fc(arg0, (const uint8_t *)arg1 + 0x18, 8);
{
    uint32_t begin_raw = *(const uint32_t *)((const uint8_t *)arg1 + 0x20);
    uint32_t end_raw = *(const uint32_t *)((const uint8_t *)arg1 + 0x24);
    int32_t count = (int32_t)(end_raw - begin_raw) >> 3;
    ret = FUN_002343fc(arg0, &count, 4);
}
{
    uintptr_t cur = (uintptr_t)*(const uint32_t *)((const uint8_t *)arg1 + 0x20);
    uintptr_t end = (uintptr_t)*(const uint32_t *)((const uint8_t *)arg1 + 0x24);
    for (; cur != end; cur += 8) {
        ret = FUN_0018f6e8(arg0, (const void *)cur);
    }
}
if (mode == 0) {
    uintptr_t obj8 = (uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 8);
    uint32_t cur10 = *(uint32_t *)((uint8_t *)obj8 + 0x10);
    FUN_00179274(arg0, saved);
    int32_t diff = (int32_t)cur10 - (int32_t)saved - 4;
    FUN_002343fc(arg0, &diff, 4);
    return FUN_00179274(arg0, cur10);
}
return ret;
}
