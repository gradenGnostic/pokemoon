// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fec20(void *dst, const void *src, uint32_t len);
void FUN_00358ef8(void *p);
void FUN_00358de8(void);
uint32_t FUN_00358e40(uint32_t a, void *p, uint32_t n);
void FUN_0035be88(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
extern "C" void Auto_0040879c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4) __asm__("Auto_0040879c");
extern "C" void Auto_0040879c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4) {
uint8_t *base = (uint8_t *)(uintptr_t)(*(uint32_t *)(void *)arg0);
uint32_t idx = 0;
uint8_t b3 = base[3];
if (b3 == 0) {
    idx = 0x10u;
} else {
    uint8_t *p = base + 0x10;
    if ((b3 & 1u) != 0u) {
        idx = *p;
        p = base + idx + 0x10;
    }
    uint32_t count = (uint32_t)b3 >> 1;
    while (count != 0u) {
        uint8_t v = *p;
        count--;
        idx = (idx + v) & 0xFFu;
        p = base + idx;
        uint8_t v2 = p[0x10];
        idx = (idx + v2) & 0xFFu;
        p = base + idx + 0x10;
    }
    idx = (idx + 0x10u) & 0xFFu;
}
if ((idx + arg4) > 0xC8u) {
    FUN_0035be88(0u, 0u, 0u, 0u);
    return;
}
{
    uint8_t *dst = base + idx;
    dst[0] = (uint8_t)((arg4 + 4u) & 0xFFu);
    dst[1] = (uint8_t)(arg1 & 0xFFu);
    dst[2] = (uint8_t)(arg2 & 0xFFu);
    dst[3] = 0u;
}
FUN_002fec20(base + idx + 4u, (const void *)(uintptr_t)arg3, arg4);
{
    uint8_t *base2 = (uint8_t *)(uintptr_t)(*(uint32_t *)(void *)arg0);
    base2[3] = (uint8_t)(base2[3] + 1u);
}
{
    uint32_t local = (uint32_t)(uintptr_t)arg3;
    FUN_00358ef8((void *)&local);
}
FUN_00358de8();
{
    uint8_t *base3 = (uint8_t *)(uintptr_t)(*(uint32_t *)(void *)arg0);
    uint16_t rv = (uint16_t)FUN_00358e40(0u, (void *)(base3 + 2), 0xC6u);
    uint8_t *base4 = (uint8_t *)(uintptr_t)(*(uint32_t *)(void *)arg0);
    base4[0] = (uint8_t)(rv & 0xFFu);
    base4[1] = (uint8_t)((rv >> 8) & 0xFFu);
}
}
