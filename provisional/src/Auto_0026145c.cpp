// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* arm_get_thread_tls(void);
uint32_t arm_svc_0x32(uint32_t arg0);
extern uint32_t g_00261490;
extern "C" uint32_t Auto_0026145c(uint32_t* arg0, uint16_t arg1) __asm__("Auto_0026145c");
extern "C" uint32_t Auto_0026145c(uint32_t* arg0, uint16_t arg1) {
uint8_t* t = arm_get_thread_tls();
uint8_t* cmd = t + 0x80;
*(uint32_t*)cmd = g_00261490;
*(uint16_t*)(cmd + 4) = (uint16_t)arg1;
{
    uint32_t r = arm_svc_0x32(*arg0);
    if ((r & 0x80000000u) == 0) {
        r = *(uint32_t*)(cmd + 4);
    }
    return r;
}
}
