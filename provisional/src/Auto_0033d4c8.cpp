// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0033d7c8(void);
extern const uint32_t g_0033D57C;
extern const uint32_t g_0033D580;
extern "C" uint32_t Auto_0033d4c8(uint32_t arg0, uint32_t arg1) __asm__("Auto_0033d4c8");
extern "C" uint32_t Auto_0033d4c8(uint32_t arg0, uint32_t arg1) {
uint32_t field_hi = (arg1 & 0x3FC00u) >> 10;
uint32_t field_lo = arg1 & 0x3FFu;
if (field_hi == 0x11u && field_lo >= 0x64u && field_lo <= 0xB3u) {
    if (field_lo >= 0x82u) return 3u;
    return 2u;
}
if (field_hi == 0x11u && field_lo >= 0x168u && field_lo <= g_0033D57C) {
    return 4u;
}
if (field_hi == 0x11u && field_lo >= 0xE6u && field_lo < 0x154u) {
    if (field_lo >= 0x104u && field_lo < 0x118u) return 6u;
    if (field_lo >= 0x118u) {
        if (field_lo <= g_0033D580) return 5u;
        return 10u;
    }
    return 10u;
}
FUN_0033d7c8();
return 0xBu;
}
