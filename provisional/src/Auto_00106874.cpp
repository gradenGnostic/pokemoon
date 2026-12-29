// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001068bc;
extern uint32_t* DAT_001068c0;
extern int32_t svc_0x32(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" uint32_t Auto_00106874(uint32_t arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_00106874");
extern "C" uint32_t Auto_00106874(uint32_t arg0, int32_t arg1, uint32_t arg2) {
thread_local uint8_t _tp[512];
uint8_t* tp = _tp;
uint32_t* p = (uint32_t*)(tp + 0x80);
*p = DAT_001068bc;
p[1] = (uint32_t)arg1;
p[2] = arg2;
p[4] = arg0;
uint32_t r1 = 0xcu | ((uint32_t)arg1 << 4);
p[3] = r1;
uint32_t r0 = *DAT_001068c0;
int32_t svcres = svc_0x32(r0, r1, 0xcu, DAT_001068bc);
if (svcres >= 0) {
    return p[1];
}
return (uint32_t)svcres;
}
