// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t __svc32(void*, uint32_t);
extern "C" int32_t Auto_00264f10(int32_t* arg0, uint32_t* arg1, uint16_t* arg2) __asm__("Auto_00264f10");
extern "C" int32_t Auto_00264f10(int32_t* arg0, uint32_t* arg1, uint16_t* arg2) {
uint8_t tls[32];
*(uint32_t*)(tls + 0) = 0x00300000u;
int32_t r = __svc32((void*)tls, (uint32_t)*arg0);
if (r >= 0) {
  *arg1 = *(uint32_t*)(tls + 8);
  *arg2 = *(uint16_t*)(tls + 12);
  return *(int32_t*)(tls + 4);
}
return r;
}
