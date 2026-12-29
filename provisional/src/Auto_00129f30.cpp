// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00129f30(uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00129f30");
extern "C" void Auto_00129f30(uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
const uint32_t m = 0x7F7F7F7Fu;
uint8_t* s = arg0 + 1;
uint32_t* d = arg1;
uint32_t b0 = (uint32_t)s[-1];
uint32_t w0 = (uint32_t)s[0] | ((uint32_t)s[1] << 8) | ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
uint32_t w1 = (uint32_t)s[4] | ((uint32_t)s[5] << 8) | ((uint32_t)s[6] << 16) | ((uint32_t)s[7] << 24);
uint32_t w2 = (uint32_t)s[8] | ((uint32_t)s[9] << 8) | ((uint32_t)s[10] << 16) | ((uint32_t)s[11] << 24);
uint32_t w3 = (uint32_t)s[12] | ((uint32_t)s[13] << 8) | ((uint32_t)s[14] << 16) | ((uint32_t)s[15] << 24);
s += 0x400;
uint32_t a0 = m & ((b0 | (w0 << 8)) >> 1);
uint32_t a1 = m & (((w0 >> 24) | (w1 << 8)) >> 1);
uint32_t a2 = m & (((w1 >> 24) | (w2 << 8)) >> 1);
uint32_t a3 = m & (((w2 >> 24) | (w3 << 8)) >> 1);
int32_t n = arg2;
do {
    uint32_t bx = (uint32_t)s[-1];
    uint32_t x0 = (uint32_t)s[0] | ((uint32_t)s[1] << 8) | ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
    uint32_t x1 = (uint32_t)s[4] | ((uint32_t)s[5] << 8) | ((uint32_t)s[6] << 16) | ((uint32_t)s[7] << 24);
    uint32_t x2 = (uint32_t)s[8] | ((uint32_t)s[9] << 8) | ((uint32_t)s[10] << 16) | ((uint32_t)s[11] << 24);
    uint32_t x3 = (uint32_t)s[12] | ((uint32_t)s[13] << 8) | ((uint32_t)s[14] << 16) | ((uint32_t)s[15] << 24);
    s += 0x400;
    uint32_t b0v = m & ((bx | (x0 << 8)) >> 1);
    uint32_t b1v = m & (((x0 >> 24) | (x1 << 8)) >> 1);
    uint32_t b2v = m & (((x1 >> 24) | (x2 << 8)) >> 1);
    uint32_t b3v = m & (((x2 >> 24) | (x3 << 8)) >> 1);
    d[0] = a0 + b0v; d[1] = a1 + b1v; d[2] = a2 + b2v; d[3] = a3 + b3v;
    d += 0x100;
    bx = (uint32_t)s[-1];
    x0 = (uint32_t)s[0] | ((uint32_t)s[1] << 8) | ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
    x1 = (uint32_t)s[4] | ((uint32_t)s[5] << 8) | ((uint32_t)s[6] << 16) | ((uint32_t)s[7] << 24);
    x2 = (uint32_t)s[8] | ((uint32_t)s[9] << 8) | ((uint32_t)s[10] << 16) | ((uint32_t)s[11] << 24);
    x3 = (uint32_t)s[12] | ((uint32_t)s[13] << 8) | ((uint32_t)s[14] << 16) | ((uint32_t)s[15] << 24);
    s += 0x400;
    a0 = m & ((bx | (x0 << 8)) >> 1);
    a1 = m & (((x0 >> 24) | (x1 << 8)) >> 1);
    a2 = m & (((x1 >> 24) | (x2 << 8)) >> 1);
    a3 = m & (((x2 >> 24) | (x3 << 8)) >> 1);
    d[0] = b0v + a0; d[1] = b1v + a1; d[2] = b2v + a2; d[3] = b3v + a3;
    d += 0x100;
    n -= 2;
} while (n != 0);
}
