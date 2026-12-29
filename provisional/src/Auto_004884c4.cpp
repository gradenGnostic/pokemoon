// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00489da4(void*, void*, uint32_t);
extern "C" uint32_t Auto_004884c4(uint8_t* arg0) __asm__("Auto_004884c4");
extern "C" uint32_t Auto_004884c4(uint8_t* arg0) {
uint32_t tmp = 0;
if (FUN_00489da4(arg0 + 8, &tmp, 1) != 0) return tmp;
return 0;
}
