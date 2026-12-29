// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027c550;
extern uint32_t* DAT_0027c554;
extern uint32_t TLS_0x80;
extern uint32_t TLS_0x84;
extern uint32_t TLS_0x88;
extern uint32_t TLS_0x8c;
extern uint32_t TLS_0x90;
extern uint32_t TLS_0x94;
extern uint32_t TLS_0x180;
extern uint32_t TLS_0x184;
int32_t SVC_0x32(uint32_t);
extern "C" int32_t Auto_0027c4dc(uint32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, uint32_t* arg5) __asm__("Auto_0027c4dc");
extern "C" int32_t Auto_0027c4dc(uint32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, uint32_t* arg5) {
TLS_0x80 = DAT_0027c550;
TLS_0x84 = arg0;
TLS_0x88 = (uint32_t)arg2;
TLS_0x8c = (uint32_t)arg4;
TLS_0x90 = 0x400u | ((uint32_t)arg2 << 14) | 2u;
TLS_0x94 = arg1;
uint32_t saved_180 = TLS_0x180;
uint32_t saved_184 = TLS_0x184;
TLS_0x180 = ((uint32_t)arg4 << 14) | 2u;
TLS_0x184 = arg3;
uint32_t r0 = *DAT_0027c554;
int32_t result = SVC_0x32(r0);
TLS_0x180 = saved_180;
TLS_0x184 = saved_184;
if (result >= 0) {
    *arg5 = TLS_0x88;
    return (int32_t)TLS_0x84;
}
return result;
}
