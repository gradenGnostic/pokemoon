// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010820c();
extern "C" uint32_t Auto_0026206c(int32_t arg0, int32_t arg1) __asm__("Auto_0026206c");
extern "C" uint32_t Auto_0026206c(int32_t arg0, int32_t arg1) {
uint32_t factor = 0;
switch (arg1) {
 case 0: factor = 4; break;
 case 1: factor = 3; break;
 case 2:
 case 3: factor = 2; break;
 default: FUN_0010820c(); break;
}
uint32_t result = (uint32_t)arg0 * factor;
result <<= 3;
if (result > 0x6000U) {
 FUN_0010820c();
}
return result;
}
