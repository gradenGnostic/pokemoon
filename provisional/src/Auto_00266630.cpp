// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0026668c;
int32_t FUN_svc_0x32(uint32_t);
extern "C" int32_t Auto_00266630(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t* arg3, uint32_t* arg4, uint8_t* arg5) __asm__("Auto_00266630");
extern "C" int32_t Auto_00266630(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t* arg3, uint32_t* arg4, uint8_t* arg5) {
static thread_local uint8_t tls[0xa0];
uint8_t* r4 = tls;
uint8_t* r5 = arg3;
uint32_t* r6 = arg4;
uint8_t* r7 = arg5;
*(uint32_t*)(r4 + 0x80) = DAT_0026668c;
*(uint32_t*)(r4 + 0x84) = (uint32_t)arg2;
uint32_t r2 = ((uint32_t)arg2 << 4) | 0xau;
*(uint32_t*)(r4 + 0x8c) = arg1;
*(uint32_t*)(r4 + 0x88) = r2;
uint32_t handle = arg0[0];
int32_t r0 = FUN_svc_0x32(handle);
if (r0 < 0) {
return r0;
}
*r5 = *(uint8_t*)(r4 + 0x88);
*r6 = *(uint32_t*)(r4 + 0x8c);
*r7 = *(uint8_t*)(r4 + 0x90);
return *(int32_t*)(r4 + 0x84);
}
