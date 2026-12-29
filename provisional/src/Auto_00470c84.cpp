// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001048b4(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern "C" void Auto_00470c84(const uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00470c84");
extern "C" void Auto_00470c84(const uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t a0 = (uint32_t)arg0[10];
uint32_t a1 = arg1;
uint32_t a2 = arg2;
uint32_t a3 = arg3;
if (a0 == 0x54u) {
  a0 = 0u;
  a1 = 0u;
  a2 = 0u;
  a3 = 0u;
}
sub_001048b4(a0, a1, a2, a3);
}
