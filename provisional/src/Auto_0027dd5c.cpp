// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_platform_get_tls(void);
int32_t FUN_platform_svc_32(uint32_t handle);
extern uint32_t DAT_0027ddcc;
extern uint32_t* DAT_0027ddd0;
extern "C" int32_t Auto_0027dd5c(uint8_t arg0, uint16_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4, uint16_t arg5, uint16_t arg6, uint8_t arg7) __asm__("Auto_0027dd5c");
extern "C" int32_t Auto_0027dd5c(uint8_t arg0, uint16_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4, uint16_t arg5, uint16_t arg6, uint8_t arg7) {
uint8_t* cmdbuf = FUN_platform_get_tls() + 0x80;
*(uint32_t*)cmdbuf = DAT_0027ddcc;
*(uint8_t*)(cmdbuf + 4) = arg0;
*(uint16_t*)(cmdbuf + 8) = arg1;
*(uint16_t*)(cmdbuf + 0xC) = arg2;
*(uint16_t*)(cmdbuf + 0x10) = arg3;
*(uint16_t*)(cmdbuf + 0x14) = arg4;
*(uint16_t*)(cmdbuf + 0x18) = arg5;
*(uint16_t*)(cmdbuf + 0x1C) = arg6;
*(uint8_t*)(cmdbuf + 0x20) = arg7;
int32_t r = FUN_platform_svc_32(*DAT_0027ddd0);
if (r >= 0) {
  r = *(int32_t*)(cmdbuf + 4);
}
return r;
}
