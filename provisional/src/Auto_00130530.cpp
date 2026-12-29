// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_mask_001307b4;
extern "C" void Auto_00130530(uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00130530");
extern "C" void Auto_00130530(uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
const uint32_t mask = g_mask_001307b4;
uint8_t* src = arg0 + 1;
uint32_t* dst = arg1;
int32_t count = arg2;
uint8_t b = src[-1];
uint32_t w0 = *(uint32_t*)(src + 0);
uint32_t w1 = *(uint32_t*)(src + 4);
uint32_t w2 = *(uint32_t*)(src + 8);
uint32_t w3 = *(uint32_t*)(src + 12);
src += 0x100;
uint32_t a0 = mask & ((b + (w0 << 8)) >> 1);
uint32_t a1 = mask & (((w0 >> 24) + (w1 << 8)) >> 1);
uint32_t a2 = mask & (((w1 >> 24) + (w2 << 8)) >> 1);
uint32_t a3 = mask & (((w2 >> 24) + (w3 << 8)) >> 1);
do {
    uint8_t bb = src[-1];
    uint32_t x0 = *(uint32_t*)(src + 0);
    uint32_t x1 = *(uint32_t*)(src + 4);
    uint32_t x2 = *(uint32_t*)(src + 8);
    uint32_t x3 = *(uint32_t*)(src + 12);
    src += 0x100;
    uint32_t b0v = mask & ((bb + (x0 << 8)) >> 1);
    uint32_t b1v = mask & (((x0 >> 24) + (x1 << 8)) >> 1);
    uint32_t b2v = mask & (((x1 >> 24) + (x2 << 8)) >> 1);
    uint32_t b3v = mask & (((x2 >> 24) + (x3 << 8)) >> 1);
    dst[0] = a0 + b0v;
    dst[1] = a1 + b1v;
    dst[2] = a2 + b2v;
    dst[3] = a3 + b3v;
    dst += 0x40;

    bb = src[-1];
    x0 = *(uint32_t*)(src + 0);
    x1 = *(uint32_t*)(src + 4);
    x2 = *(uint32_t*)(src + 8);
    x3 = *(uint32_t*)(src + 12);
    src += 0x100;
    a0 = mask & ((bb + (x0 << 8)) >> 1);
    a1 = mask & (((x0 >> 24) + (x1 << 8)) >> 1);
    a2 = mask & (((x1 >> 24) + (x2 << 8)) >> 1);
    a3 = mask & (((x2 >> 24) + (x3 << 8)) >> 1);
    dst[0] = b0v + a0;
    dst[1] = b1v + a1;
    dst[2] = b2v + a2;
    dst[3] = b3v + a3;
    dst += 0x40;

    count -= 2;
} while (count != 0);
}
