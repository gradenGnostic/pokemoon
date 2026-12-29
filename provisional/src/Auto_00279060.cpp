// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002790a0;
uint8_t* arm_get_thread_local_region(void);
uint32_t arm_svc_0x32(uint32_t arg0);
extern "C" uint32_t Auto_00279060(uint32_t* arg0, uint32_t arg1, uint8_t arg2) __asm__("Auto_00279060");
extern "C" uint32_t Auto_00279060(uint32_t* arg0, uint32_t arg1, uint8_t arg2) {
uint8_t* buf = arm_get_thread_local_region() + 0x80;
*(uint32_t*)(buf + 0) = DAT_002790a0;
*(uint8_t*)(buf + 4) = arg2;
*(uint32_t*)(buf + 12) = arg1;
*(uint32_t*)(buf + 8) = 0;
uint32_t r0 = *arg0;
r0 = arm_svc_0x32(r0);
if ((r0 & 0x80000000u) == 0) {
  r0 = *(uint32_t*)(buf + 4);
}
return r0;
}
