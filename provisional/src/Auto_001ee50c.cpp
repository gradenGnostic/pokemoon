// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0017cdf4(void* arg0, void* arg1, int32_t arg2);
void* FUN_0023345c(void* arg0, void* arg1);
extern uint32_t DAT_001EE56C;
extern uint32_t DAT_001EE570;
extern "C" void* Auto_001ee50c(void* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_001ee50c");
extern "C" void* Auto_001ee50c(void* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3, uint32_t arg4, uint32_t arg5) {
uint32_t tmp0 = *arg1;
uint32_t tmp1 = *(uint32_t*)arg3;
uint32_t local0 = tmp0;
uint8_t* r0 = (uint8_t*)FUN_0017cdf4(arg0, (void*)&local0, arg2);
*(uint32_t*)r0 = DAT_001EE56C;
r0 = r0 + 0x20;
uint32_t local1 = tmp1;
r0 = (uint8_t*)FUN_0023345c(r0, (void*)&local1);
*(uint32_t*)r0 = DAT_001EE570;
r0 = r0 - 0x20;
r0[0x30] = (uint8_t)arg4;
r0[0x34] = (uint8_t)arg5;
*(uint16_t*)(r0 + 0x32) = 0;
r0[0x35] = 1;
return (void*)r0;
}
