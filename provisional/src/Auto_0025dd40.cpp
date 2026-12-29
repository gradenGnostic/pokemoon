// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void svc_0x23(uint32_t);
extern "C" uint8_t* Auto_0025dd40(uint8_t* arg0) __asm__("Auto_0025dd40");
extern "C" uint8_t* Auto_0025dd40(uint8_t* arg0) {
*(uint32_t*)(arg0 + 0x10) = 0xffffffffu;
uint32_t h = *(uint32_t*)(arg0 + 4u);
if (h != 0u) {
  svc_0x23(h);
  *(uint32_t*)(arg0 + 4u) = 0u;
}
uint32_t h2 = *(uint32_t*)arg0;
if (h2 != 0u) {
  svc_0x23(h2);
  *(uint32_t*)arg0 = 0u;
}
return arg0;
}
