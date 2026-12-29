// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0027dac0(uint32_t*, uint16_t, uint16_t, uint32_t);
void FUN_0010820c();
extern "C" uint32_t Auto_0027cdf8(uint16_t arg0, uint16_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0027cdf8");
extern "C" uint32_t Auto_0027cdf8(uint16_t arg0, uint16_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = (uint32_t)arg3;
int32_t result = FUN_0027dac0(&local, (uint16_t)arg0, (uint16_t)arg1, (uint32_t)arg3);
if (result < 0) FUN_0010820c();
return local;
}
