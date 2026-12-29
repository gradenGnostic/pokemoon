// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002615e8;
uint8_t* arm_get_thread_local_region(void);
uint32_t arm_svc_0x32(uint32_t arg0);
extern "C" uint32_t Auto_00261574(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4, uint8_t arg5) __asm__("Auto_00261574");
extern "C" uint32_t Auto_00261574(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4, uint8_t arg5) {
uint8_t* buf = arm_get_thread_local_region() + 0x80;
*(uint32_t*)(buf + 0) = DAT_002615e8;
*(uint32_t*)(buf + 4) = arg2;
*(uint32_t*)(buf + 8) = arg3[0];
*(uint32_t*)(buf + 12) = arg3[1];
*(uint32_t*)(buf + 16) = arg3[2];
*(uint32_t*)(buf + 20) = arg3[3];
*(uint32_t*)(buf + 24) = arg3[4];
*(uint32_t*)(buf + 28) = arg3[5];
*(uint32_t*)(buf + 32) = arg3[6];
*(uint32_t*)(buf + 36) = arg3[7];
*(uint32_t*)(buf + 40) = arg3[8];
*(uint32_t*)(buf + 44) = arg3[9];
*(uint32_t*)(buf + 48) = arg3[10];
*(uint32_t*)(buf + 52) = arg3[11];
*(uint32_t*)(buf + 56) = arg3[12];
*(uint32_t*)(buf + 60) = arg4;
*(uint8_t*)(buf + 64) = arg5;
*(uint32_t*)(buf + 72) = arg1;
*(uint32_t*)(buf + 68) = 0xCu | (arg2 << 4);
uint32_t r0 = *arg0;
r0 = arm_svc_0x32(r0);
if ((r0 & 0x80000000u) == 0) {
  r0 = *(uint32_t*)(buf + 4);
}
return r0;
}
