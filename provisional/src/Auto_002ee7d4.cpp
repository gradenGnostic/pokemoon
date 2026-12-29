// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_002ee7d4(void* arg0, uint32_t arg1, const uint32_t* arg2, const uint32_t* arg3) __asm__("Auto_002ee7d4");
extern "C" void Auto_002ee7d4(void* arg0, uint32_t arg1, const uint32_t* arg2, const uint32_t* arg3) {
uint8_t *base = (uint8_t *)arg0;
uint32_t count = (uint32_t)base[0x90];
uint32_t i;
if (count >= 5U) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
for (i = 0; i < 5U; i = (i + 1U) & 0xffU) {
    uint8_t *entry = base + i * 28U;
    uint32_t id = *(uint32_t *)(entry + 4);
    if (id == arg1) {
        uint32_t *dstA = (uint32_t *)(base + i * 28U + 8);
        uint32_t *dstB = (uint32_t *)(base + i * 28U + 0x14);
        dstA[0] = arg2[0];
        dstA[1] = arg2[1];
        dstA[2] = arg2[2];
        dstB[0] = arg3[0];
        dstB[1] = arg3[1];
        dstB[2] = arg3[2];
        return;
    }
    if (id > arg1) {
        uint32_t curCount = (uint32_t)base[0x90];
        uint32_t last = curCount - 1U;
        uint32_t moveCount = (last - i) + 1U;
        uint32_t j;
        for (j = 0; j < moveCount; j++) {
            uint32_t srcIndex = last - j;
            if ((srcIndex + 1U) < 5U) {
                uint8_t *src = base + srcIndex * 28U;
                uint32_t *s = (uint32_t *)(src + 4);
                uint32_t *d = (uint32_t *)(src + 0x20);
                d[0] = s[0];
                d[1] = s[1];
                d[2] = s[2];
                d[3] = s[3];
                d[4] = s[4];
                d[5] = s[5];
                d[6] = s[6];
            }
        }
        {
            uint8_t *e = base + i * 28U;
            *(uint32_t *)(e + 4) = arg1;
            *(uint32_t *)(e + 8) = arg2[0];
            *(uint32_t *)(e + 12) = arg2[1];
            *(uint32_t *)(e + 16) = arg2[2];
            *(uint32_t *)(e + 0x14) = arg3[0];
            *(uint32_t *)(e + 0x18) = arg3[1];
            *(uint32_t *)(e + 0x1C) = arg3[2];
        }
        {
            uint32_t c = (uint32_t)base[0x90];
            if (c < 5U) {
                base[0x90] = (uint8_t)(c + 1U);
            }
        }
        return;
    }
}
return;
}
