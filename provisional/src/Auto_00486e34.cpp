// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float DAT_00486e64;
extern const float DAT_00486e68;
extern "C" float Auto_00486e34(uint8_t* arg0) __asm__("Auto_00486e34");
extern "C" float Auto_00486e34(uint8_t* arg0) {
if (arg0[0] == 0) {
  float v = *(float*)(arg0 + 16);
  if (v == DAT_00486e64) return DAT_00486e64;
}
return (*(float*)(arg0 + 4)) * DAT_00486e68;
}
