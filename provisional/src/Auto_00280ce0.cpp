// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00280ce0(uint32_t* arg0) __asm__("Auto_00280ce0");
extern "C" void Auto_00280ce0(uint32_t* arg0) {
uint32_t base = arg0[0];
uint32_t f1 = arg0[1];
uint32_t f2 = arg0[2];
{
uint32_t r3 = f1;
bool fail = false;
if ((0xcu & ~r3) != 0) {
if (r3 & 4u) { if (!(base & 8u)) fail = true; }
if (!fail && (r3 & 8u)) { if (!(base & 4u)) fail = true; }
if (!fail) r3 &= ~8u;
}
if (fail) r3 |= 8u;
f1 = r3;
}
{
uint32_t r3 = f2;
bool fail = false;
if ((0xcu & ~r3) != 0) {
if (r3 & 4u) { if (!(base & 8u)) fail = true; }
if (!fail && (r3 & 8u)) { if (!(base & 4u)) fail = true; }
if (!fail) r3 &= ~8u;
}
if (fail) r3 |= 8u;
f2 = r3;
}
if (base & 4u) base = (base & ~4u) | 8u;
arg0[0] = base;
arg0[1] = f1 & ~4u;
arg0[2] = f2 & ~4u;
}
