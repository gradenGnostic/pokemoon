// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* arm_get_tls(void);
extern int32_t svc_0x32(uint32_t arg0);
extern uint32_t DAT_00261850;
extern "C" uint32_t Auto_00261814(uint32_t* arg0, uint16_t arg1, uint8_t arg2) __asm__("Auto_00261814");
extern "C" uint32_t Auto_00261814(uint32_t* arg0, uint16_t arg1, uint8_t arg2) {
uint8_t* tls = arm_get_tls();
uint8_t* buf = tls + 0x80;
*(uint32_t*)(buf + 0) = DAT_00261850;
*(uint16_t*)(buf + 4) = arg1;
*(uint8_t*)(buf + 8) = arg2;
int32_t r = svc_0x32(*arg0);
if (r >= 0) {
    return *(uint32_t*)(buf + 4);
}
return (uint32_t)r;
}
