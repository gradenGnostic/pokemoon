// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t u32_0025A7A8;
extern uint32_t sub_0025D2EC(uint32_t);
extern "C" uint32_t Auto_0025a780(uint8_t* arg0) __asm__("Auto_0025a780");
extern "C" uint32_t Auto_0025a780(uint8_t* arg0) {
int32_t r = (int32_t)sub_0025D2EC(u32_0025A7A8);
if (r >= 0) {
  int32_t* p = (int32_t*)(arg0 + 0x30);
  int32_t v = *p + r;
  *p = v;
  return (uint32_t)v;
}
return (uint32_t)r;
}
