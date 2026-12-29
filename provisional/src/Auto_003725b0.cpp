// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t *FUN_0049cbcc(uint8_t *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_003732b0(uint8_t *arg0, uint8_t *arg1);
void FUN_003732cc(uint8_t *arg0);
extern "C" uint8_t* Auto_003725b0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003725b0");
extern "C" uint8_t* Auto_003725b0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *r4;
uint32_t fieldC;
uint32_t field8;
uintptr_t r2v;
uint32_t leftover;

r4 = FUN_0049cbcc(arg0, arg1, arg2, (uint32_t)*(arg0 + 0x70));
if (r4 == 0) {
    return 0;
}
fieldC = *(uint32_t *)(r4 + 0x0C);
field8 = *(uint32_t *)(r4 + 0x08);
r2v = (uintptr_t)(field8 - arg1) + ((uintptr_t)r4 + (uintptr_t)fieldC + 0x10u);
{
    uintptr_t mask = (uintptr_t)arg2 - 1u;
    uintptr_t aligned = r2v & ~mask;
    r2v = (r2v - aligned) + (uintptr_t)arg1;
}
leftover = field8 - (uint32_t)r2v;
if (leftover > 0x10u) {
    uint32_t newLeftover = leftover - 0x10u;
    uint8_t *base = r4 + fieldC + 0x10u;
    *(uint32_t *)(r4 + 0x08) = newLeftover;
    r4 = base + newLeftover;
    if (r4 != 0) {
        *(uint32_t *)(r4 + 0x00) = 0;
        *(uint32_t *)(r4 + 0x04) = 0;
        *(uint32_t *)(r4 + 0x08) = 0;
        *(uint32_t *)(r4 + 0x0C) = 0;
    }
    *(uint32_t *)(r4 + 0x08) = (uint32_t)r2v;
    {
        uint8_t *list = arg0 + 0x84;
        uint8_t *node = (uint8_t *)((uintptr_t)*(uint32_t *)(list + 0x0C) + (uintptr_t)r4);
        FUN_003732b0(list, node);
        *(uint32_t *)(list + 0x08) = *(uint32_t *)(list + 0x08) + 1u;
    }
    return r4;
}
*(uint32_t *)(r4 + 0x0C) = leftover;
if (leftover != 0) {
    uint8_t *p = r4 + leftover + 0x10u;
    *(uint32_t *)(p - 4) = (uint32_t)((uintptr_t)r4 + 1u);
}
*(uint32_t *)(r4 + 0x08) = (uint32_t)r2v;
FUN_003732cc((uint8_t *)((uintptr_t)*(uint32_t *)(arg0 + 0x80) + (uintptr_t)r4));
*(uint32_t *)(arg0 + 0x7C) = *(uint32_t *)(arg0 + 0x7C) - 1u;
{
    uint8_t *list = arg0 + 0x84;
    uint8_t *node = (uint8_t *)((uintptr_t)*(uint32_t *)(list + 0x0C) + (uintptr_t)r4);
    FUN_003732b0(list, node);
    *(uint32_t *)(list + 0x08) = *(uint32_t *)(list + 0x08) + 1u;
}
return r4;
}
