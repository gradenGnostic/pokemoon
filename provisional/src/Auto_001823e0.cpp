// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t g_0x1823e0[0x1C0];
void sub_0x182100(uint32_t*, uint32_t);
void sub_0x182340(uint32_t*);
extern "C" void Auto_001823e0(uint32_t* arg0) __asm__("Auto_001823e0");
extern "C" void Auto_001823e0(uint32_t* arg0) {
uint8_t* G = g_0x1823e0;
uint32_t val0 = 0u;
uint32_t val1 = 0u;
if (G[0x0A] != 0u) {
uint32_t buf[2] = {0u, 0u};
sub_0x182100(buf, 0u);
val0 = buf[0];
val1 = buf[1];
} else if (G[0x09] != 0u) {
uint32_t buf[2] = {0u, 0u};
sub_0x182340(buf);
uint32_t g0 = *(uint32_t*)(G + 0x1A0);
uint32_t g1 = *(uint32_t*)(G + 0x1A4);
val0 = g0 + buf[0];
uint32_t carry = (val0 < g0) ? 1u : 0u;
val1 = g1 + buf[1] + carry;
} else {
G[0x09] = 1u;
uint32_t buf[2] = {0u, 0u};
sub_0x182340(buf);
uint32_t low = buf[0];
uint32_t high = buf[1];
uint32_t borrow = (low > 1u) ? 1u : 0u;
uint32_t newLow = 1u - low;
uint32_t newHigh = 0u - high - borrow;
*(uint32_t*)(G + 0x1A0) = newLow;
*(uint32_t*)(G + 0x1A4) = newHigh;
val0 = 1u;
val1 = 0u;
}
*(uint32_t*)(G + 0x198) = val0;
*(uint32_t*)(G + 0x19C) = val1;
arg0[0] = val0;
arg0[1] = val1;
}
