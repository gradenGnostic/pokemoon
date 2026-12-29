// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* coproc_movefrom_User_R_Thread_and_Process_ID(void);
extern "C" int32_t software_interrupt(uint32_t);
extern "C" uint32_t DAT_0066d750;
extern "C" uint32_t Auto_0027c880(uint32_t arg0, int32_t arg1) __asm__("Auto_0027c880");
extern "C" uint32_t Auto_0027c880(uint32_t arg0, int32_t arg1) {
uint8_t* tls = (uint8_t*)coproc_movefrom_User_R_Thread_and_Process_ID();
uint8_t* p = tls + 0x80;
*(uint32_t*)p = 0x00400042U;
*(int32_t*)(p + 4) = arg1;
*(uint32_t*)(p + 12) = arg0;
*(uint32_t*)(p + 8) = ((uint32_t)arg1 << 14) | 2U;
uint32_t r0 = DAT_0066d750;
r0 = (uint32_t)software_interrupt(0x32U);
if ((int32_t)r0 >= 0) {
    r0 = *(uint32_t*)(p + 4);
}
return r0;
}
