// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_002ff960(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_002ba004(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002ba004");
extern "C" void Auto_002ba004(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint8_t* cur;
uint32_t step;
uint16_t step16;
uint8_t target;

*(arg0 + 0x7b) = (uint8_t)arg1;
cur = *(uint8_t**)(arg0 + 0x130);
if (cur == 0) {
    return;
}

step = (uint32_t)((((uint64_t)0xCCCCCCCDu) * (uint32_t)(arg2 + 4)) >> 34);
step16 = (uint16_t)step;
target = (arg1 != 0) ? 0 : 0xff;

do {
    uint8_t* node = cur + 0x180;
    uint16_t v4 = *(uint16_t*)(node + 4);
    uint16_t v2 = *(uint16_t*)(node + 2);
    uint8_t out;

    if (v4 < v2) {
        uint8_t b1 = *(node + 1);
        uint8_t b0 = *node;
        uint32_t diff = (uint32_t)b1 - (uint32_t)b0;
        out = (uint8_t)(sub_002ff960(diff * (uint32_t)v4, (uint32_t)v2) + b0);
    } else {
        out = *(node + 1);
    }

    *node = out;
    *(node + 1) = target;
    *(uint16_t*)(node + 2) = step16;
    *(uint16_t*)(node + 4) = 0;
    cur = *(uint8_t**)(cur + 0x1ac);
} while (cur != 0);
}
