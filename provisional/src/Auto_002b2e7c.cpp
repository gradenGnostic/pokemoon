// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b18bc(uint8_t* arg0);
extern uint32_t DAT_002b2f2c;
extern "C" void Auto_002b2e7c(uint8_t* arg0) __asm__("Auto_002b2e7c");
extern "C" void Auto_002b2e7c(uint8_t* arg0) {
uint16_t v;
int32_t* p;
FUN_002b18bc(arg0);
v = *(uint16_t*)((uint8_t*)(uintptr_t)DAT_002b2f2c + (uintptr_t)arg0);
if ((v & 1u) != 0) {
  p = (int32_t*)(arg0 + 0x3048);
  if (p[2] > p[3]) p[3] = p[3] + 1;
}
v = (uint16_t)(v >> 1);
if ((v & 1u) != 0) {
  p = (int32_t*)(arg0 + 0x3058);
  if (p[2] > p[3]) p[3] = p[3] + 1;
}
v = (uint16_t)(v >> 1);
if ((v & 1u) != 0) {
  p = (int32_t*)(arg0 + 0x3068);
  if (p[2] > p[3]) p[3] = p[3] + 1;
}
if ((v & 2u) != 0) {
  p = (int32_t*)(arg0 + 0x3078);
  if (p[2] > p[3]) p[3] = p[3] + 1;
}
}
