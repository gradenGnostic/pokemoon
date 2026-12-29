// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t fn_0027e3a4(uint8_t arg0, uint8_t arg1, uint8_t arg2);
extern void fn_0010820c(uint32_t arg0);
extern uint32_t g_0027e574;
extern uint32_t g_0027e578;
extern "C" uint32_t Auto_0027e4f0(uint8_t arg0, uint8_t arg1, uint8_t arg2) __asm__("Auto_0027e4f0");
extern "C" uint32_t Auto_0027e4f0(uint8_t arg0, uint8_t arg1, uint8_t arg2) {
uint32_t r5 = g_0027e574;
uint32_t r6 = g_0027e578;
uint32_t r7 = r5 + 0x3FCu;
for (uint32_t i = 0; i < 2u; i++) {
    uint32_t r = fn_0027e3a4(arg0, arg1, arg2);
    if ((int32_t)r >= 0) {
        return 0;
    }
    if (r == r6) {
        return r5;
    }
    if ((r & 0x3FC00u) == 0x2C00u) {
        continue;
    }
    if (r == r7) {
        return r5;
    }
    fn_0010820c(r >> 31);
}
return r5;
}
