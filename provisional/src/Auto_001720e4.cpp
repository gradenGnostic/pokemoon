// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* arm_get_thread_local_region(void);
extern uint32_t DAT_00172120;
extern uint32_t DAT_00172124;
extern int32_t svc_0x32(uint32_t arg0);
extern "C" uint32_t Auto_001720e4(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001720e4");
extern "C" uint32_t Auto_001720e4(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* cmd = arm_get_thread_local_region() + 0x80;
*(uint32_t*)cmd = DAT_00172120;
*(uint32_t*)(cmd + 0x10) = arg0;
*(uint32_t*)(cmd + 4) = arg1;
*(uint32_t*)(cmd + 8) = arg2;
*(uint32_t*)(cmd + 12) = 0;
int32_t res = svc_0x32(*(uint32_t*)(uintptr_t)DAT_00172124);
if (res >= 0) {
    return *(uint32_t*)(cmd + 4);
}
return (uint32_t)res;
}
