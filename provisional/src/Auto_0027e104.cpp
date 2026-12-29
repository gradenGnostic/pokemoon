// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_platform_get_tls(void);
int32_t FUN_platform_svc_32(uint32_t handle);
extern uint32_t DAT_0027e148;
extern uint32_t* DAT_0027e14c;
extern "C" int32_t Auto_0027e104(uint32_t* arg0, uint8_t arg1) __asm__("Auto_0027e104");
extern "C" int32_t Auto_0027e104(uint32_t* arg0, uint8_t arg1) {
uint8_t* cmdbuf = FUN_platform_get_tls() + 0x80;
*(uint32_t*)cmdbuf = DAT_0027e148;
*(uint8_t*)(cmdbuf + 4) = arg1;
int32_t r = FUN_platform_svc_32(*DAT_0027e14c);
if ((r & (int32_t)0x80000000) == 0) {
  *arg0 = *(uint32_t*)(cmdbuf + 0xC);
  r = *(int32_t*)(cmdbuf + 4);
}
return r;
}
