// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00252750;
extern void sub_svc23(uint32_t);
extern "C" void* Auto_00252700(uint8_t* arg0) __asm__("Auto_00252700");
extern "C" void* Auto_00252700(uint8_t* arg0) {
*(uint32_t*)arg0 = DAT_00252750;
*(uint32_t*)(arg0 + 0x28) = 0;
uint32_t* h = (uint32_t*)(arg0 + 0x54);
if (*h != 0) {
  sub_svc23(*h);
  *h = 0;
}
return arg0;
}
