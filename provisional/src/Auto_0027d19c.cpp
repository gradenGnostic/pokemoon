// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027d224;
extern uint32_t DAT_0027d228;
uint32_t FUN_0027dd5c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
void FUN_0010820c(uint32_t arg0);
extern "C" uint32_t Auto_0027d19c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_0027d19c");
extern "C" uint32_t Auto_0027d19c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
uint32_t count = 0;
uint32_t v0 = DAT_0027d224;
uint32_t v1 = DAT_0027d228;
uint32_t v2 = v0 + 0x3FCu;
for (;;) {
    uint32_t r0 = FUN_0027dd5c(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    uint32_t r2 = r0;
    if ((r0 & 0x80000000u) == 0) {
        if (count < 2u) return 0;
        return v0;
    }
    if (r0 == v1) return r0;
    if ((r0 & 0x3FC00u) == 0x2C00u) {
        count = count + 1;
        if (count < 2u) continue;
        return v0;
    }
    if (r0 == v2) return v0;
    if ((r2 >> 31) != 0) FUN_0010820c(r2 >> 31);
    count = count + 1;
    if (count < 2u) continue;
    return v0;
}
}
