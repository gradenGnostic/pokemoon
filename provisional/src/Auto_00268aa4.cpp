// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00268b00;
extern int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00268aa4(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, int32_t arg5) __asm__("Auto_00268aa4");
extern "C" uint32_t Auto_00268aa4(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, int32_t arg5) {
uint32_t tls[64];
uint32_t* r4 = tls + 0x20;
r4[0] = DAT_00268b00;
r4[1] = arg1;
r4[2] = arg3;
r4[3] = arg5;
r4[4] = (0xc00u | ((uint32_t)arg3 << 14)) | 2u;
r4[5] = arg2;
r4[6] = 0xau | (arg5 << 4);
r4[7] = arg4;
int32_t ret = svc_0x32(*arg0);
if (ret < 0) return (uint32_t)ret;
return r4[1];
}
