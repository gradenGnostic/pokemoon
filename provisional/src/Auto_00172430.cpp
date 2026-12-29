// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00172430(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_00172430");
extern "C" void Auto_00172430(uint8_t* arg0, const uint8_t* arg1) {
auto rd = [&](uint32_t off) -> uint32_t {
    const uint8_t *s = arg1 + off;
    return (uint32_t)s[0] | ((uint32_t)s[1] << 8) | ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
};
auto wr = [&](uint32_t off, uint32_t v) -> void {
    uint8_t *d = arg0 + off;
    d[0] = (uint8_t)(v & 0xFFu);
    d[1] = (uint8_t)((v >> 8) & 0xFFu);
    d[2] = (uint8_t)((v >> 16) & 0xFFu);
    d[3] = (uint8_t)((v >> 24) & 0xFFu);
};
uint32_t r2 = rd(0xB0u) + rd(0xB4u);
if (r2 <= 0x138u) {
    r2 = 0x138u;
}
uint32_t t = rd(0xC0u) + rd(0xC4u);
if (r2 < t) {
    r2 = t;
}
t = rd(0xC8u) + rd(0xCCu) * 12u;
if (r2 < t) {
    r2 = t;
}
uint32_t max_c8 = r2;
t = rd(0xD0u) + rd(0xD4u) * 8u;
if (r2 < t) {
    r2 = t;
}
t = rd(0xD8u) + rd(0xDCu) * 4u;
if (r2 < t) {
    r2 = t;
}
t = rd(0xE0u) + rd(0xE4u);
if (r2 < t) {
    r2 = t;
}
t = rd(0xE8u) + rd(0xECu) * 8u;
if (r2 < t) {
    r2 = t;
}
uint32_t max_e8 = r2;
t = rd(0xF0u) + rd(0xF4u) * 8u;
if (r2 < t) {
    r2 = t;
}
t = rd(0xF8u) + rd(0xFCu) * 12u;
if (r2 < t) {
    r2 = t;
}
t = rd(0x100u) + rd(0x104u) * 8u;
if (r2 < t) {
    r2 = t;
}
t = rd(0x108u) + rd(0x10Cu) * 8u;
if (r2 < t) {
    r2 = t;
}
t = rd(0x110u) + rd(0x114u) * 8u;
if (r2 < t) {
    r2 = t;
}
t = rd(0x118u) + rd(0x11Cu);
if (r2 < t) {
    r2 = t;
}
uint32_t max_118 = r2;
t = rd(0x130u) + rd(0x134u) * 12u;
if (r2 < t) {
    r2 = t;
}
t = rd(0x120u) + rd(0x124u) * 8u;
if (r2 < t) {
    r2 = t;
}
t = rd(0x128u) + rd(0x12Cu) * 12u;
if (r2 < t) {
    r2 = t;
}
wr(0x0u, r2);
wr(0x4u, max_118);
wr(0x8u, max_e8);
wr(0xCu, max_c8);
wr(0x10u, 0u);
}
