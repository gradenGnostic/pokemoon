// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern const uint32_t DAT_0033d8ec;
extern const uint32_t DAT_0033d8f0;
extern const uint32_t DAT_0033d8f4;
extern const uint32_t DAT_0033d8f8;
extern const uint32_t DAT_0033d8fc;
extern "C" uint32_t Auto_0033d7c8(uint32_t arg0, uint32_t arg1) __asm__("Auto_0033d7c8");
extern "C" uint32_t Auto_0033d7c8(uint32_t arg0, uint32_t arg1) {
uint32_t r5 = (arg1 & 0x3FC00u) >> 10;
uint32_t r4 = arg1 & 0x3FFu;
if (!(r5 == 0x11u && r4 >= 0x258u && r4 <= DAT_0033d8ec)) {
    FUN_001074bc(0u, 0u, 0u);
}
if (!(r5 == 0x11u && r4 >= DAT_0033d8f0 && r4 < 0x294u)) {
    FUN_001074bc(0u, 0u, 0u);
}
if (!(r5 == 0x11u && r4 >= 0x2BCu && r4 <= DAT_0033d8f4)) {
    FUN_001074bc(0u, 0u, 0u);
}
if (!(r5 == 0x11u && r4 >= DAT_0033d8f8 && r4 <= (DAT_0033d8f8 + 0x13u))) {
    FUN_001074bc(0u, 0u, 0u);
}
if (!(r5 == 0x11u && r4 >= DAT_0033d8fc && r4 < 0x2F8u)) {
    FUN_001074bc(0u, 0u, 0u);
}
if (!(r5 == 0x11u && r4 >= 0x2F8u && r4 < 0x30Cu)) {
    FUN_001074bc(0u, 0u, 0u);
}
return 0u;
}
