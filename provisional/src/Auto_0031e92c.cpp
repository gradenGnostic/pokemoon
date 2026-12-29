// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0031e994;
extern "C" void Auto_0031e92c(void* arg0, uint32_t arg1) __asm__("Auto_0031e92c");
extern "C" void Auto_0031e92c(void* arg0, uint32_t arg1) {
uint32_t idx = arg1;
if (idx >= 0x2d0) {
    idx = 0;
}
uint16_t cur = *(uint16_t *)((uint8_t *)arg0 + 4);
if (cur != (uint16_t)idx) {
    uint8_t *base = DAT_0031e994;
    uint8_t *src = base + idx * 40;
    uint32_t *dst = (uint32_t *)*(void **)((uint8_t *)arg0 + 8);
    const uint32_t *s = (const uint32_t *)src;
    dst[0] = s[0]; dst[1] = s[1]; dst[2] = s[2]; dst[3] = s[3];
    dst[4] = s[4]; dst[5] = s[5]; dst[6] = s[6]; dst[7] = s[7];
    dst[8] = s[8]; dst[9] = s[9];
    *(uint16_t *)((uint8_t *)arg0 + 4) = (uint16_t)idx;
}
}
