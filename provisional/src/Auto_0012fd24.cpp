// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0012fd24(const uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_0012fd24");
extern "C" void Auto_0012fd24(const uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
const uint8_t *src = arg0;
uint8_t *dst = arg1;
int32_t count = arg2;
uint32_t accA[4];
uint32_t accB[4];
auto load_u32 = [&](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store_u32 = [&](uint8_t *p, uint32_t v) {
    p[0] = (uint8_t)(v & 0xFFu);
    p[1] = (uint8_t)((v >> 8) & 0xFFu);
    p[2] = (uint8_t)((v >> 16) & 0xFFu);
    p[3] = (uint8_t)((v >> 24) & 0xFFu);
};
auto unpack_block = [&](const uint8_t *s, uint32_t out[4]) {
    uint32_t a = load_u32(s + 0);
    uint32_t b = load_u32(s + 4);
    uint32_t c = load_u32(s + 8);
    uint32_t d = load_u32(s + 12);
    uint32_t e = (uint32_t)s[16];
    const uint32_t m = 0x7F7F7F7Fu;
    a = (a >> 1) & m;
    b = (b >> 1) & m;
    c = (c >> 1) & m;
    d = (d >> 1) & m;
    e = (e >> 1) & m;
    a = a + (a >> 8);
    a = a + (b << 24);
    b = b + (b >> 8);
    b = b + (c << 24);
    c = c + (c >> 8);
    c = c + (d << 24);
    d = d + (d >> 8);
    d = d + (e << 24);
    out[0] = (a >> 1) & m;
    out[1] = (b >> 1) & m;
    out[2] = (c >> 1) & m;
    out[3] = (d >> 1) & m;
};
unpack_block(src, accA);
src += 0x100;
do {
    unpack_block(src, accB);
    src += 0x100;
    store_u32(dst + 0, accA[0] + accB[0]);
    store_u32(dst + 4, accA[1] + accB[1]);
    store_u32(dst + 8, accA[2] + accB[2]);
    store_u32(dst + 12, accA[3] + accB[3]);
    dst += 0x100;
    unpack_block(src, accA);
    src += 0x100;
    store_u32(dst + 0, accB[0] + accA[0]);
    store_u32(dst + 4, accB[1] + accA[1]);
    store_u32(dst + 8, accB[2] + accA[2]);
    store_u32(dst + 12, accB[3] + accA[3]);
    dst += 0x100;
    count -= 2;
} while (count != 0);
}
