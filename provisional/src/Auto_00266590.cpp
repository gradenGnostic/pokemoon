// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002665d8;
int32_t FUN_svc_0x32(uint32_t);
extern "C" uint32_t Auto_00266590(uint32_t* arg0, uint16_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00266590");
extern "C" uint32_t Auto_00266590(uint32_t* arg0, uint16_t arg1, uint32_t arg2, int32_t arg3) {
static thread_local uint8_t tls[0xa0];
uint8_t* r4 = tls;
*(uint32_t*)(r4 + 0x80) = DAT_002665d8;
*(uint16_t*)(r4 + 0x84) = arg1;
uint32_t r1 = 0xau | ((uint32_t)arg3 << 4);
*(uint32_t*)(r4 + 0x88) = (uint32_t)arg3;
*(uint32_t*)(r4 + 0x8c) = r1;
*(uint32_t*)(r4 + 0x90) = arg2;
uint32_t handle = arg0[0];
int32_t r0 = FUN_svc_0x32(handle);
if (r0 >= 0) {
r0 = *(int32_t*)(r4 + 0x84);
}
return (uint32_t)r0;
}
