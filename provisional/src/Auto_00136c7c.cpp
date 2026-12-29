// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00136c7c(const uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_00136c7c");
extern "C" void Auto_00136c7c(const uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
const uint8_t *src = arg0 + 1;
uint8_t *dst = arg1;
int32_t count = arg2;
const uint32_t mask = 0x7F7F7F7Fu;
auto load32 = [&](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store32 = [&](uint8_t *p, uint32_t v) -> void {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
};
auto process = [&](const uint8_t *p, uint32_t out[4]) -> void {
    uint32_t v0 = ((uint32_t)p[-1] >> 1) & mask;
    uint32_t w0 = (load32(p + 0) >> 1) & mask;
    uint32_t w1 = (load32(p + 4) >> 1) & mask;
    uint32_t w2 = (load32(p + 8) >> 1) & mask;
    uint32_t w3 = (load32(p + 12) >> 1) & mask;
    uint32_t a0 = v0 + (w0 << 8) + w0;
    uint32_t a1 = w1 + (w0 >> 24) + (w1 << 8);
    uint32_t a2 = w2 + (w1 >> 24) + (w2 << 8);
    uint32_t a3 = w3 + (w2 >> 24) + (w3 << 8);
    out[0] = (a0 >> 1) & mask;
    out[1] = (a1 >> 1) & mask;
    out[2] = (a2 >> 1) & mask;
    out[3] = (a3 >> 1) & mask;
};
uint32_t a[4];
uint32_t b[4];
uint32_t t[4];
process(src, a);
src += 0x200;
process(src, b);
src += 0x200;
t[0] = a[0] + b[0];
t[1] = a[1] + b[1];
t[2] = a[2] + b[2];
t[3] = a[3] + b[3];
store32(dst + 0, t[0]);
store32(dst + 4, t[1]);
store32(dst + 8, t[2]);
store32(dst + 12, t[3]);
dst += 0x200;
process(src, a);
src += 0x200;
t[0] = b[0] + a[0];
t[1] = b[1] + a[1];
t[2] = b[2] + a[2];
t[3] = b[3] + a[3];
store32(dst + 0, t[0]);
store32(dst + 4, t[1]);
store32(dst + 8, t[2]);
store32(dst + 12, t[3]);
dst += 0x200;
count -= 2;
while (count != 0) {
    process(src, b);
    src += 0x200;
    t[0] = a[0] + b[0];
    t[1] = a[1] + b[1];
    t[2] = a[2] + b[2];
    t[3] = a[3] + b[3];
    store32(dst + 0, t[0]);
    store32(dst + 4, t[1]);
    store32(dst + 8, t[2]);
    store32(dst + 12, t[3]);
    dst += 0x200;
    process(src, a);
    src += 0x200;
    t[0] = b[0] + a[0];
    t[1] = b[1] + a[1];
    t[2] = b[2] + a[2];
    t[3] = b[3] + a[3];
    store32(dst + 0, t[0]);
    store32(dst + 4, t[1]);
    store32(dst + 8, t[2]);
    store32(dst + 12, t[3]);
    dst += 0x200;
    count -= 2;
}
}
