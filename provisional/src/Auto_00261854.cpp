// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* arm_get_tls(void);
extern int32_t svc_0x32(uint32_t arg0);
extern uint32_t DAT_002618bc;
extern uint32_t DAT_002618c0;
extern uint32_t DAT_002618c4;
extern "C" uint32_t Auto_00261854(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00261854");
extern "C" uint32_t Auto_00261854(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* tls = arm_get_tls();
uint8_t* buf = tls + 0x80;
*(uint32_t*)(buf + 0x00) = DAT_002618bc;
*(uint32_t*)(buf + 0x08) = arg2;
uint32_t v = DAT_002618c0;
*(uint32_t*)(buf + 0x04) = v;
uint32_t v2 = v - 0x27c00u;
*(uint32_t*)(buf + 0x0c) = v2;
*(uint32_t*)(buf + 0x10) = arg3;
*(uint32_t*)(buf + 0x14) = v2 + 0x400u;
*(uint32_t*)(buf + 0x18) = arg4;
uint8_t* tls2 = arm_get_tls();
uint8_t* slot = tls2 + 0x180;
uint32_t saved0 = *(uint32_t*)(slot + 0);
uint32_t saved1 = *(uint32_t*)(slot + 4);
*(uint32_t*)(slot + 4) = arg1;
*(uint32_t*)(slot + 0) = DAT_002618c4;
int32_t r = svc_0x32(*arg0);
*(uint32_t*)(slot + 0) = saved0;
*(uint32_t*)(slot + 4) = saved1;
if (r >= 0) {
    return *(uint32_t*)(buf + 0x04);
}
return (uint32_t)r;
}
