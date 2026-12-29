// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00129724(const uint32_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00129724");
extern "C" void Auto_00129724(const uint32_t* arg0, uint32_t* arg1, int32_t arg2) {
auto rd32 = [](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto wr32 = [](uint8_t *p, uint32_t v) -> void {
    p[0] = (uint8_t)(v);
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
};
const uint32_t mask = 0x7F7F7F7Fu;
const uint8_t *s = (const uint8_t *)arg0;
uint8_t *d = (uint8_t *)arg1;
int32_t count = arg2;
uint32_t a0, a1, a2, a3, b0, b1, b2, b3;
{
    uint32_t w0 = rd32(s + 0);
    uint32_t w1 = rd32(s + 4);
    uint32_t w2 = rd32(s + 8);
    uint32_t w3 = rd32(s + 12);
    uint32_t b4 = (uint32_t)s[16];
    s += 0x400;
    w0 = (w0 >> 1) & mask;
    w1 = (w1 >> 1) & mask;
    w2 = (w2 >> 1) & mask;
    w3 = (w3 >> 1) & mask;
    b4 = (b4 >> 1) & mask;
    w0 = w0 + (w0 >> 8);
    w0 = w0 + (w1 << 24);
    w1 = w1 + (w1 >> 8);
    w1 = w1 + (w2 << 24);
    w2 = w2 + (w2 >> 8);
    w2 = w2 + (w3 << 24);
    w3 = w3 + (w3 >> 8);
    w3 = w3 + (b4 << 24);
    a0 = (w0 >> 1) & mask;
    a1 = (w1 >> 1) & mask;
    a2 = (w2 >> 1) & mask;
    a3 = (w3 >> 1) & mask;
}
do {
    {
        uint32_t w0 = rd32(s + 0);
        uint32_t w1 = rd32(s + 4);
        uint32_t w2 = rd32(s + 8);
        uint32_t w3 = rd32(s + 12);
        uint32_t b4 = (uint32_t)s[16];
        s += 0x400;
        w0 = (w0 >> 1) & mask;
        w1 = (w1 >> 1) & mask;
        w2 = (w2 >> 1) & mask;
        w3 = (w3 >> 1) & mask;
        b4 = (b4 >> 1) & mask;
        w0 = w0 + (w0 >> 8);
        w0 = w0 + (w1 << 24);
        w1 = w1 + (w1 >> 8);
        w1 = w1 + (w2 << 24);
        w2 = w2 + (w2 >> 8);
        w2 = w2 + (w3 << 24);
        w3 = w3 + (w3 >> 8);
        w3 = w3 + (b4 << 24);
        b0 = (w0 >> 1) & mask;
        b1 = (w1 >> 1) & mask;
        b2 = (w2 >> 1) & mask;
        b3 = (w3 >> 1) & mask;
    }
    a0 = a0 + b0;
    a1 = a1 + b1;
    a2 = a2 + b2;
    a3 = a3 + b3;
    wr32(d + 0, a0);
    wr32(d + 4, a1);
    wr32(d + 8, a2);
    wr32(d + 12, a3);
    d += 0x400;
    {
        uint32_t w0 = rd32(s + 0);
        uint32_t w1 = rd32(s + 4);
        uint32_t w2 = rd32(s + 8);
        uint32_t w3 = rd32(s + 12);
        uint32_t b4 = (uint32_t)s[16];
        s += 0x400;
        w0 = (w0 >> 1) & mask;
        w1 = (w1 >> 1) & mask;
        w2 = (w2 >> 1) & mask;
        w3 = (w3 >> 1) & mask;
        b4 = (b4 >> 1) & mask;
        w0 = w0 + (w0 >> 8);
        w0 = w0 + (w1 << 24);
        w1 = w1 + (w1 >> 8);
        w1 = w1 + (w2 << 24);
        w2 = w2 + (w2 >> 8);
        w2 = w2 + (w3 << 24);
        w3 = w3 + (w3 >> 8);
        w3 = w3 + (b4 << 24);
        a0 = (w0 >> 1) & mask;
        a1 = (w1 >> 1) & mask;
        a2 = (w2 >> 1) & mask;
        a3 = (w3 >> 1) & mask;
    }
    b0 = b0 + a0;
    b1 = b1 + a1;
    b2 = b2 + a2;
    b3 = b3 + a3;
    wr32(d + 0, b0);
    wr32(d + 4, b1);
    wr32(d + 8, b2);
    wr32(d + 12, b3);
    d += 0x400;
    count -= 2;
} while (count != 0);
}
