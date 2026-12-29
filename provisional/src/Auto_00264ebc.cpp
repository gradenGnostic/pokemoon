// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00264f0c;
extern int32_t __svc32(void*, uint32_t);
extern "C" uint32_t Auto_00264ebc(uint32_t* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_00264ebc");
extern "C" uint32_t Auto_00264ebc(uint32_t* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, int32_t arg4) {
uint8_t tls[32];
*(uint32_t*)(tls + 0) = DAT_00264f0c;
*(uint32_t*)(tls + 4) = arg1;
*(uint8_t*)(tls + 8) = arg2;
*(uint32_t*)(tls + 12) = (uint32_t)arg4;
*(uint32_t*)(tls + 16) = 0x0cu | ((uint32_t)arg4 << 4);
*(uint32_t*)(tls + 20) = arg3;
int32_t r = __svc32((void*)tls, *arg0);
if (r >= 0) { return *(uint32_t*)(tls + 4); }
return (uint32_t)r;
}
