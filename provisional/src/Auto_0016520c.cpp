// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00165270;
extern uint32_t DAT_00165274;
extern uint32_t DAT_00165278;
uint32_t svc_0x32(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0016520c(uint32_t arg0, uint32_t arg1, uint8_t arg2, uint8_t arg3) __asm__("Auto_0016520c");
extern "C" uint32_t Auto_0016520c(uint32_t arg0, uint32_t arg1, uint8_t arg2, uint8_t arg3) {
thread_local uint8_t tls[0x200];
uint8_t* r4 = tls + 0x80;
uint32_t tmp = DAT_00165270;
__builtin_memcpy(r4, &tmp, sizeof(tmp));
r4[4] = arg2;
r4[8] = arg3;
tmp = arg0;
__builtin_memcpy(r4 + 0x10, &tmp, sizeof(tmp));
tmp = DAT_00165274;
__builtin_memcpy(r4 + 0x0C, &tmp, sizeof(tmp));
uint8_t* r5 = tls + 0x180;
uint8_t saved[8];
__builtin_memcpy(saved, r5, sizeof(saved));
tmp = DAT_00165274;
__builtin_memcpy(r5, &tmp, sizeof(tmp));
tmp = arg1;
__builtin_memcpy(r5 + 4, &tmp, sizeof(tmp));
uint32_t r0 = svc_0x32(DAT_00165278, arg1, DAT_00165274, arg3);
__builtin_memcpy(r5, saved, sizeof(saved));
if ((r0 & 0x80000000u) == 0u) {
    uint32_t v = 0;
    __builtin_memcpy(&v, r4 + 4, sizeof(v));
    return v;
}
return r0;
}
