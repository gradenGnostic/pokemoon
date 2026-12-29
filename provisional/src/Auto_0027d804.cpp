// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t fn_0027e150(uint8_t arg0, uint8_t arg1);
extern void fn_0010820c(uint32_t arg0);
extern uint32_t g_0027d880;
extern uint32_t g_0027d884;
extern "C" uint32_t Auto_0027d804(uint8_t arg0, uint8_t arg1) __asm__("Auto_0027d804");
extern "C" uint32_t Auto_0027d804(uint8_t arg0, uint8_t arg1) {
uint32_t r5 = g_0027d880;
uint32_t r6 = g_0027d884;
uint32_t r7 = r5 + 0x3FCu;
for (uint32_t i = 0; i < 2u; i++) {
    uint32_t r = fn_0027e150(arg0, arg1);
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
