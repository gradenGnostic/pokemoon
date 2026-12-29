// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* arm_get_tls_tpidrurw(void);
extern uint32_t DAT_002619cc;
extern int32_t arm_svc_0x32(uint32_t arg0);
extern "C" int32_t Auto_00261988(const uint32_t* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_00261988");
extern "C" int32_t Auto_00261988(const uint32_t* arg0, uint32_t arg1, uint32_t* arg2) {
uint8_t* r4 = arm_get_tls_tpidrurw() + 0x80;
*(uint32_t*)r4 = DAT_002619cc;
*(uint32_t*)(r4 + 4) = arg1;
int32_t res = arm_svc_0x32(*arg0);
if (res < 0) return res;
arg2[0] = *(uint32_t*)(r4 + 8);
arg2[1] = *(uint32_t*)(r4 + 12);
arg2[2] = *(uint32_t*)(r4 + 16);
arg2[3] = *(uint32_t*)(r4 + 20);
return (int32_t)*(uint32_t*)(r4 + 4);
}
