// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_3588bc(void*, uint32_t);
uint32_t sub_3e9f3c(uint32_t);
void sub_3158a4(uint32_t);
uint32_t sub_31587c(uint32_t);
extern const uint8_t g_wtab_003989a0[4];
extern "C" void Auto_003987dc(uint8_t* arg0, uint16_t* arg1, uint32_t* arg2, uint16_t* arg3, int32_t arg4, uint32_t arg5, uint32_t* arg6, void* arg7) __asm__("Auto_003987dc");
extern "C" void Auto_003987dc(uint8_t* arg0, uint16_t* arg1, uint32_t* arg2, uint16_t* arg3, int32_t arg4, uint32_t arg5, uint32_t* arg6, void* arg7) {
uint8_t* obj = arg0;
uint16_t* out = arg1;
uint32_t* maxp = arg2;
uint16_t* in = arg3;
uint32_t sl = (uint32_t)arg4;
uint32_t r6v = arg5;
uint32_t* r8 = arg6;
void* rng = arg7;
uint32_t range = r6v - sl + 1;
if (rng == 0) sl += sub_3e9f3c(range);
else sl += sub_3588bc(rng, range);
uint32_t f = r8[1];
if (f & 0x80u) sl = r6v;
uint32_t rnd100;
if (rng == 0) rnd100 = sub_3e9f3c(100);
else rnd100 = sub_3588bc(rng, 100);
uint32_t r0v = 0, r2v = 0, r3v = 0;
for (; r0v < 4; ++r0v) {
    r2v += g_wtab_003989a0[r0v];
    if (rnd100 < r2v) { r3v = r0v + 1; break; }
}
uint32_t o = r8[0];
if (o & 0x40u) sl += r3v;
else if (o & 0x80u) sl -= r3v;
if (sl < 1) sl = 1;
if (sl > 100) sl = 100;
reinterpret_cast<uint8_t*>(out)[4] = (uint8_t)sl;
if (maxp[0] < sl) maxp[0] = sl;
uint16_t in0 = in[0];
reinterpret_cast<uint16_t*>(out)[0] = (uint16_t)(in0 & ~0xF800u);
sub_3158a4(in0 & ~0xF800u);
uint32_t r1 = sub_31587c(0x1Fu);
uint32_t top = in0 >> 11;
uint32_t low = in0 & 0x7FFu;
if (low == 0x306u) {
    uint32_t rr;
    if (rng == 0) rr = sub_3e9f3c(7);
    else rr = sub_3588bc(rng, 7);
    reinterpret_cast<uint8_t*>(out)[5] = (uint8_t)rr;
} else if (top == 0x1Fu) {
    reinterpret_cast<uint8_t*>(out)[5] = 0xFFu;
} else if (top == 0x1Eu) {
    reinterpret_cast<uint8_t*>(out)[5] = obj[0x208];
} else {
    if (r1 > top) reinterpret_cast<uint8_t*>(out)[5] = (uint8_t)top;
    else reinterpret_cast<uint8_t*>(out)[5] = 0;
}
}
