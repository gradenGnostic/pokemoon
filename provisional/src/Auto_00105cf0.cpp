// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* g_ptr_00105d28;
extern uint8_t* arm_get_tls(void);
extern int32_t arm_svc_0x32(uint32_t arg0);
extern "C" int32_t Auto_00105cf0(uint32_t* arg0) __asm__("Auto_00105cf0");
extern "C" int32_t Auto_00105cf0(uint32_t* arg0) {
uint8_t* tls;
int32_t result;

tls = arm_get_tls();
*(uint32_t*)(tls + 0x80) = 0x20000u;
tls = tls + 0x80;
result = arm_svc_0x32(*g_ptr_00105d28);
if (result < 0) {
    return result;
}
*arg0 = *(uint32_t*)(tls + 0x0C);
return *(int32_t*)(tls + 0x04);
}
