// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00264c54;
extern int32_t __svc32(void*, uint32_t);
extern "C" uint32_t Auto_00264c0c(uint32_t* arg0, uint16_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00264c0c");
extern "C" uint32_t Auto_00264c0c(uint32_t* arg0, uint16_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t tls[32];
*(uint32_t*)(tls + 0) = DAT_00264c54;
*(uint16_t*)(tls + 4) = arg1;
*(uint32_t*)(tls + 8) = (uint32_t)arg3;
*(uint32_t*)(tls + 12) = 0x0au | ((uint32_t)arg3 << 4);
*(uint32_t*)(tls + 16) = arg2;
int32_t r = __svc32((void*)tls, *arg0);
if (r >= 0) { return *(uint32_t*)(tls + 4); }
return (uint32_t)r;
}
