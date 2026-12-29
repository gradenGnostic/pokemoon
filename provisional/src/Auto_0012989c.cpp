// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t unk_0012A1B4;
extern "C" void Auto_0012989c(uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_0012989c");
extern "C" void Auto_0012989c(uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
uint8_t* src = arg0 - 1;
uint32_t* dst = arg1;
uint32_t mask = unk_0012A1B4;
uint32_t w0 = *(uint32_t*)(src + 0);
uint32_t w1 = *(uint32_t*)(src + 4);
uint32_t w2 = *(uint32_t*)(src + 8);
uint32_t w3 = *(uint32_t*)(src + 12);
uint32_t b4 = *(uint8_t*)(src + 16);
src += 0x400;
uint32_t a0 = mask & (((w0 >> 8) | (w1 << 24)) >> 1);
uint32_t a1 = mask & (((w1 >> 8) | (w2 << 24)) >> 1);
uint32_t a2 = mask & (((w2 >> 8) | (w3 << 24)) >> 1);
uint32_t a3 = mask & (((w3 >> 8) | (b4 << 24)) >> 1);
int32_t count = arg2;
do {
    w0 = *(uint32_t*)(src + 0);
    w1 = *(uint32_t*)(src + 4);
    w2 = *(uint32_t*)(src + 8);
    w3 = *(uint32_t*)(src + 12);
    b4 = *(uint8_t*)(src + 16);
    src += 0x400;
    uint32_t b0 = mask & (((w0 >> 8) | (w1 << 24)) >> 1);
    uint32_t b1v = mask & (((w1 >> 8) | (w2 << 24)) >> 1);
    uint32_t b2v = mask & (((w2 >> 8) | (w3 << 24)) >> 1);
    uint32_t b3v = mask & (((w3 >> 8) | (b4 << 24)) >> 1);
    dst[0] = a0 + b0;
    dst[1] = a1 + b1v;
    dst[2] = a2 + b2v;
    dst[3] = a3 + b3v;
    dst += 0x100;
    w0 = *(uint32_t*)(src + 0);
    w1 = *(uint32_t*)(src + 4);
    w2 = *(uint32_t*)(src + 8);
    w3 = *(uint32_t*)(src + 12);
    b4 = *(uint8_t*)(src + 16);
    src += 0x400;
    a0 = mask & (((w0 >> 8) | (w1 << 24)) >> 1);
    a1 = mask & (((w1 >> 8) | (w2 << 24)) >> 1);
    a2 = mask & (((w2 >> 8) | (w3 << 24)) >> 1);
    a3 = mask & (((w3 >> 8) | (b4 << 24)) >> 1);
    dst[0] = b0 + a0;
    dst[1] = b1v + a1;
    dst[2] = b2v + a2;
    dst[3] = b3v + a3;
    dst += 0x100;
    count -= 2;
} while (count != 0);
return;
}
