// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0027e3f4(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_0010820c(void);
extern uint32_t DAT_0027e600;
extern uint32_t DAT_0027e604;
extern "C" int32_t Auto_0027e57c(uint8_t arg0, uint8_t arg1, uint8_t arg2) __asm__("Auto_0027e57c");
extern "C" int32_t Auto_0027e57c(uint8_t arg0, uint8_t arg1, uint8_t arg2) {
int32_t count = 0;
uint32_t v5 = DAT_0027e600;
uint32_t v6 = DAT_0027e604;
uint32_t v7 = v5 + 0x3FCu;
while (count < 2) {
  int32_t r = FUN_0027e3f4((uint32_t)arg0, (uint32_t)arg1, (uint32_t)arg2);
  if (r < 0) {
    uint32_t ur = (uint32_t)r;
    if (ur == v6) return r;
    if ((ur & 0x3FC00u) == 0x2C00u) { count++; continue; }
    if (ur == v7) return (int32_t)v5;
    if ((ur >> 31) != 0) FUN_0010820c();
    count++;
    continue;
  }
  if (count < 2) return 0;
  return (int32_t)v5;
}
return (int32_t)v5;
}
