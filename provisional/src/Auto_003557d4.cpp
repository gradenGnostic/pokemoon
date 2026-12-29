// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t *FUN_0049a7ac(uint8_t *arg0);
int16_t *FUN_00354098(uint8_t *arg0, uint32_t arg1);
uint16_t FUN_00354100(const uint16_t *arg0);
uint32_t FUN_003541c0(const uint16_t *arg0);
uint16_t FUN_00354134(const uint16_t *arg0, uint32_t arg1);
uint16_t *FUN_003541a4(uint16_t *arg0);
extern "C" int16_t* Auto_003557d4(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_003557d4");
extern "C" int16_t* Auto_003557d4(uint8_t* arg0, uint32_t* arg1) {
uint8_t *base = FUN_0049a7ac(*(uint8_t **)(arg0 + 8));
int16_t *r7 = FUN_00354098(base, *(uint32_t *)(arg0 + 0x34));
uint32_t outIndex = 0;
if (r7 != (int16_t *)0) {
    uint16_t *cur = (uint16_t *)((uint8_t *)r7 + (*(uint32_t *)(arg0 + 0x30) * 2));
    uint16_t ch = *cur;
    if (ch == 0x10) {
        arg0[0x3D] = 1;
        *(uint16_t *)(arg0 + 0x40) = FUN_00354100(cur);
        uint32_t count = FUN_003541c0(cur);
        *(uint32_t *)(arg0 + 0x44) = count;
        if (count > 0x10U) {
            *(uint32_t *)(arg0 + 0x44) = 0x10U;
        }
        uint32_t i = 0;
        while (i < *(uint32_t *)(arg0 + 0x44)) {
            *(uint16_t *)(arg0 + 0x48 + i * 2) = FUN_00354134(cur, i);
            i++;
        }
        cur = FUN_003541a4(cur);
    } else {
        arg0[0x3D] = 0;
        if (ch != 0 && ch != 0xA) {
            cur = cur + 1;
        }
    }
    ch = *cur;
    outIndex = (uint32_t)(((uint8_t *)cur - (uint8_t *)r7) >> 1);
    if (ch == 0) {
        arg0[0x3C] = 1;
    } else if (ch == 0xA) {
        *(uint32_t *)(arg0 + 0x30) = 0;
        arg0[0x3C] = 1;
        *(uint32_t *)(arg0 + 0x34) = *(uint32_t *)(arg0 + 0x34) + 1;
    } else {
        *(uint32_t *)(arg0 + 0x30) = outIndex;
        arg0[0x3C] = 0;
    }
}
*arg1 = outIndex;
return r7;
}
