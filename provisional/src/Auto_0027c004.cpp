// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0027c2ec(uint32_t arg0, uint32_t arg1);
extern void FUN_00279f58(uint32_t arg0);
extern uint32_t FUN_00279e58(void);
extern void FUN_00279e20(uint32_t arg0);
extern void FUN_00107d1c(void);
extern uint32_t FUN_0027c9c4(uint32_t arg0);
extern void FUN_00107e14(void);
extern void FUN_00279e00(uint32_t arg0);
extern void FUN_001082c4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t FUN_00105d94(void);
extern uint32_t DAT_0027c0fc;
extern uint32_t DAT_0027c100;
extern uint32_t DAT_0027c104;
extern uint32_t DAT_0027c108;
extern uint32_t DAT_0027c10c;
extern "C" uint32_t Auto_0027c004(uint32_t arg0) __asm__("Auto_0027c004");
extern "C" uint32_t Auto_0027c004(uint32_t arg0) {
uint32_t r5;
uint32_t r4;
FUN_0027c2ec(0, 0);
FUN_00279f58(5);
r5 = FUN_00279e58();
if (r5 != 0) {
    FUN_00279e20(1);
}
for (;;) {
    FUN_00107d1c();
    r4 = FUN_0027c9c4(arg0);
    FUN_00107e14();
    if ((r4 == DAT_0027c0fc) || (r4 == DAT_0027c100) || (r4 == DAT_0027c104)) {
        uint32_t x = DAT_0027c108;
        uint32_t lo = x * 10u;
        uint32_t xlo = (x & 0xFFFFu) * 10u;
        uint32_t xhi = (x >> 16) * 10u;
        uint32_t mid = (xlo >> 16) + (xhi & 0xFFFFu);
        uint32_t hi = (xhi >> 16) + (mid >> 16);
        FUN_001082c4(lo, hi, hi, 0);
    } else {
        if (r5 == 0) {
            if (FUN_00279e58() != 0) {
                FUN_00279e20(1);
            }
        } else {
            if (FUN_00279e58() == 0) {
                FUN_00279e00(1);
            }
        }
        break;
    }
}
if (FUN_00105d94() != 0) {
    if (r4 == DAT_0027c10c) {
        r4 = 0;
    }
}
return r4;
}
