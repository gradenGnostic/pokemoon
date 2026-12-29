// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0026503c;
extern int32_t __svc32(void*, uint32_t);
extern "C" uint32_t Auto_00264ff8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint16_t arg5, uint8_t arg6) __asm__("Auto_00264ff8");
extern "C" uint32_t Auto_00264ff8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint16_t arg5, uint8_t arg6) {
uint8_t tls[32];
*(uint32_t*)(tls + 0) = DAT_0026503c;
*(uint32_t*)(tls + 4) = arg2;
*(uint32_t*)(tls + 8) = arg3;
*(uint32_t*)(tls + 12) = arg4;
*(uint16_t*)(tls + 16) = arg5;
*(uint8_t*)(tls + 20) = arg6;
int32_t r = __svc32((void*)tls, *arg0);
if (r >= 0) { return *(uint32_t*)(tls + 4); }
return (uint32_t)r;
}
