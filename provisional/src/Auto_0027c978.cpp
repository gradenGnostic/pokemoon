// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* coproc_movefrom_User_R_Thread_and_Process_ID(void);
extern "C" int32_t software_interrupt(uint32_t);
extern "C" uint32_t DAT_0066d750;
extern "C" uint32_t Auto_0027c978(uint8_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4) __asm__("Auto_0027c978");
extern "C" uint32_t Auto_0027c978(uint8_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4) {
uint8_t* tls = (uint8_t*)coproc_movefrom_User_R_Thread_and_Process_ID();
uint8_t* p = tls + 0x80;
*(uint32_t*)p = 0x00310100U;
*(uint8_t*)(p + 4) = arg0;
*(uint32_t*)(p + 8) = arg2;
*(uint32_t*)(p + 12) = arg3;
*(uint8_t*)(p + 16) = arg4;
uint32_t r0 = DAT_0066d750;
r0 = (uint32_t)software_interrupt(0x32U);
if ((int32_t)r0 >= 0) {
    r0 = *(uint32_t*)(p + 4);
}
return r0;
}
