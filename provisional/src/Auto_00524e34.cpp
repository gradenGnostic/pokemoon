// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t g_00524E34[128];
void FUN_00278224(void);
int32_t FUN_00278400(int32_t);
extern "C" void Auto_00524e34(int32_t arg0) __asm__("Auto_00524e34");
extern "C" void Auto_00524e34(int32_t arg0) {
if (arg0 == 0x402) {
    uint32_t r6 = g_00524E34[0x154 / 4];
    uint32_t r7 = g_00524E34[0x158 / 4];
    for (;;) {
        FUN_00278224();
        uint32_t r5 = g_00524E34[0x154 / 4];
        uint32_t r8 = g_00524E34[0x158 / 4];
        if (r6 != r5) {
            if (FUN_00278400(0)) r6 = r5;
        }
        if (r7 != r8) {
            if (FUN_00278400(1)) r7 = r8;
        }
        if (r6 == r5 && r7 == r8) continue;
        break;
    }
} else {
    int32_t r7 = (arg0 != 0x400) ? 1 : 0;
    uint32_t* r6 = &g_00524E34[0x154 / 4 + r7];
    uint32_t r5 = *r6;
    for (;;) {
        FUN_00278224();
        uint32_t r4v = *r6;
        if (r5 == r4v) continue;
        if (FUN_00278400(r7)) { r5 = r4v; continue; }
        break;
    }
}
}
