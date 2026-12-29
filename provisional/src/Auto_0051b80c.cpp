// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0051b80c(uint8_t* arg0, uint32_t arg1, uint32_t* arg2, int32_t arg3) __asm__("Auto_0051b80c");
extern "C" uint32_t Auto_0051b80c(uint8_t* arg0, uint32_t arg1, uint32_t* arg2, int32_t arg3) {
uint32_t lr = 0;
uint8_t* cur = arg0;
if (cur == 0) {
    return 0u;
}
do {
    uint8_t* node = *(uint8_t**)(cur + 0x30);
    uint32_t sum4 = 0;
    uint32_t sum5 = 0;
    uint32_t sum6 = 0;
    while (node != 0) {
        uint8_t r7 = *(uint8_t*)(node + 0x26);
        uint32_t r8 = *(uint32_t*)(node + 0x18);
        uint32_t slv = *(uint32_t*)(node + 0x14);
        if ((r7 & 0x10u) == 0) {
            r8 += *(uint8_t*)(node + 0x25);
        }
        uint32_t fpv = *(uint32_t*)(node + 0);
        uint8_t sbv = *(uint8_t*)(node + 0x25);
        sum4 += r8;
        sum5 += (slv + sbv);
        sum6 += ((uint32_t)sbv + fpv);
        int32_t p3v = (int32_t)(*arg2);
        if (p3v > 0 && (r7 & 0x20u) != 0 && arg3 == 1) {
            sum4 -= (uint32_t)p3v;
            r7 = (uint8_t)((r7 & (uint8_t)~0xA0u) | 0x10u);
            *(uint8_t*)(node + 0x26) = r7;
        }
        node = *(uint8_t**)(node + 0x2C);
    }
    uint8_t flags = *(uint8_t*)(cur + 0x24);
    if ((flags & 2u) == 0) {
        uint32_t v0 = *(uint32_t*)(cur + 0);
        if (v0 < sum6) {
            lr = 0xCu;
            break;
        }
    }
    *(uint32_t*)(cur + 0x18) = sum4;
    *(uint32_t*)(cur + 0x14) = sum5;
    *(uint32_t*)(cur + 0x04) = arg1 - sum4;
    cur = *(uint8_t**)(cur + 0x28);
} while (cur != 0);
return lr;
}
