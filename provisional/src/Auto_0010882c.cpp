// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *DAT_00108860;
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0010882c(uint32_t arg0) __asm__("Auto_0010882c");
extern "C" uint32_t Auto_0010882c(uint32_t arg0) {
uint32_t res = svc_0x32(*DAT_00108860);
if ((int32_t)res < 0) return res;
return arg0;
}
