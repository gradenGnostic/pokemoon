// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001ea870;
extern uint32_t DAT_001ea874;
extern uint32_t DAT_001ea878;
extern uint32_t DAT_001ea87c;
extern uint32_t DAT_001ea880;
extern uint32_t DAT_001ea884;
extern "C" uint32_t Auto_001ea7c4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001ea7c4");
extern "C" uint32_t Auto_001ea7c4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t r2v = 0;
if (DAT_001ea870 != 0) {
    uint32_t p = *(uint32_t *)(uintptr_t)DAT_001ea874;
    r2v = ((uint32_t (*)(uint32_t))(uintptr_t)0x00543010)(p);
}
uint32_t t = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x00190A78)(DAT_001ea878, 4u, r2v);
uint32_t t2 = *(uint32_t *)(uintptr_t)((uintptr_t)t + 0x40u);
uint16_t h = *(uint16_t *)(uintptr_t)((uintptr_t)t2 + 0x14u);
if (h != 0x40u) {
    uint8_t *r4 = (uint8_t *)arg0 + 0x6c;
    uint32_t c = ((uint32_t (*)(void *))(uintptr_t)0x00588D30)((void *)r4);
    uint8_t *pb = (uint8_t *)(uintptr_t)c;
    if (c != 0) pb = *(uint8_t **)(r4 + 4);
    uint8_t bv = *(uint8_t *)(pb + 0x160);
    if (bv == 0) {
        return ((uint32_t (*)(void *, uint32_t))(uintptr_t)0x00230010)(arg0, 0x64u);
    }
}
uint32_t *src = (uint32_t *)(uintptr_t)DAT_001ea87c;
uint32_t v2 = src[0];
uint32_t v3 = src[1];
uintptr_t spbuf[4];
spbuf[0] = (uintptr_t)DAT_001ea884;
spbuf[1] = (uintptr_t)v2;
spbuf[2] = (uintptr_t)v3;
spbuf[3] = (uintptr_t)&DAT_001ea880;
return ((uint32_t (*)(void *, void *, uint32_t, uint32_t))(uintptr_t)0x001B9E24)(arg0, (void *)spbuf, v2, v3);
}
