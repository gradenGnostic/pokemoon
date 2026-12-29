// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *g_dat_00107e74;
extern uint32_t g_dat_00107e78;
extern uint32_t *g_dat_00107e7c;
extern uint32_t *g_dat_00107e80;
extern uint32_t SVC_0x23(uint32_t arg0);
extern uint32_t SVC_0x14(uint32_t arg0);
extern void FUN_00107a18(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00107750(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_00107e14() __asm__("Auto_00107e14");
extern "C" void Auto_00107e14() {
uint32_t r0;
uint32_t v = *g_dat_00107e74;
if (v == 0) {
    r0 = g_dat_00107e78;
} else {
    r0 = SVC_0x23(v);
    *g_dat_00107e74 = *g_dat_00107e7c;
}
if ((r0 >> 31) != 0) {
    FUN_00107a18(r0, 0x00107E44u, r0 >> 31);
}
{
    uint32_t h2 = *g_dat_00107e80;
    if (h2 != 0) {
        uint32_t r0b = SVC_0x14(h2);
        uint32_t r1 = r0b >> 31;
        if (r1 != 0) {
            FUN_00107750(r0b, r1);
        }
    }
}
}
