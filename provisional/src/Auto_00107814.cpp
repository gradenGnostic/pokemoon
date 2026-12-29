// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00107850;
extern uint32_t* DAT_00107854;
extern void FUN_0010820c(int32_t);
extern int32_t svc_0x23(uint32_t);
extern "C" int32_t Auto_00107814(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00107814");
extern "C" int32_t Auto_00107814(uint32_t* arg0, uint32_t arg1) {
(void)arg1;
uint32_t r0 = *arg0;
if (r0 == 0u) {
    return (int32_t)DAT_00107850;
}
int32_t r4 = svc_0x23(r0);
if (r4 < 0) {
    FUN_0010820c(r4);
}
uint32_t g = *DAT_00107854;
*arg0 = g;
return r4;
}
