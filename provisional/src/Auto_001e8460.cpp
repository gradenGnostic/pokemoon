// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001e8460(void* arg0, const void* arg1) __asm__("Auto_001e8460");
extern "C" uint32_t Auto_001e8460(void* arg0, const void* arg1) {
uint8_t *base0 = (uint8_t *)arg0;
const uint8_t *base1 = (const uint8_t *)arg1;
uint8_t *sentinel = (uint8_t *)(uintptr_t)*(uint32_t *)(base0 + 0x14);
uint16_t q16 = *(const uint16_t *)(base1 + 6);
uint32_t q32 = *(const uint32_t *)(base1 + 8);

auto find = [&](uint16_t key16, uint32_t key32) -> uint8_t * {
    uint8_t *candidate = sentinel;
    uint8_t *cur = (uint8_t *)(uintptr_t)*(uint32_t *)(sentinel + 4);
    while (cur != 0) {
        uint16_t n16 = *(uint16_t *)(cur + 0x16);
        uint32_t n32 = *(uint32_t *)(cur + 0x18);
        bool nodeLess;
        if ((int32_t)n32 != (int32_t)key32) {
            nodeLess = (int32_t)n32 < (int32_t)key32;
        } else {
            nodeLess = n16 < key16;
        }
        if (nodeLess) {
            cur = (uint8_t *)(uintptr_t)*(uint32_t *)(cur + 0x0C);
        } else {
            candidate = cur;
            cur = (uint8_t *)(uintptr_t)*(uint32_t *)(cur + 8);
        }
    }
    if (candidate == sentinel) {
        return sentinel;
    }
    uint16_t c16 = *(uint16_t *)(candidate + 0x16);
    uint32_t c32 = *(uint32_t *)(candidate + 0x18);
    bool queryLess;
    if ((int32_t)key32 != (int32_t)c32) {
        queryLess = (int32_t)key32 < (int32_t)c32;
    } else {
        queryLess = key16 < c16;
    }
    if (queryLess) {
        return sentinel;
    }
    return candidate;
};

if (find(q16, q32) != sentinel) {
    return 1;
}
if (find(q16, 0) != sentinel) {
    return 1;
}
return 0;
}
