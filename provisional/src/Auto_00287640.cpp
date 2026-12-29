// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *arm_get_tls(void);
extern uint32_t DAT_00287678;
extern uint32_t *DAT_00287680;
extern int32_t svc_0x32(uint32_t handle);
extern "C" uint32_t Auto_00287640(uint32_t arg0) __asm__("Auto_00287640");
extern "C" uint32_t Auto_00287640(uint32_t arg0) {
uint8_t *tls = arm_get_tls();
uint8_t *buf = tls + 0x80;
*(uint32_t *)(buf + 0) = DAT_00287678;
*(uint32_t *)(buf + 4) = arg0;
*(uint32_t *)(buf + 8) = 0x20;
{
    int32_t r0 = svc_0x32(*DAT_00287680);
    if (r0 >= 0) return *(uint32_t *)(buf + 4);
    return (uint32_t)r0;
}
}
