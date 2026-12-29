// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t u32_0025F1E4;
extern void sub_0025D20C(uint32_t, uint32_t);
extern "C" void Auto_0025f1c0(uint32_t* arg0) __asm__("Auto_0025f1c0");
extern "C" void Auto_0025f1c0(uint32_t* arg0) {
uint32_t v = *(uint32_t*)arg0;
sub_0025D20C(u32_0025F1E4, v & 0xffu);
*(uint8_t*)((uint8_t*)arg0 + 0xc) = 1;
return;
}
