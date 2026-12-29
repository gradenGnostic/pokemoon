// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t DAT_00265948;
uint32_t FUN_00265c98(uint32_t,void*,uint32_t);
extern "C" uint32_t Auto_002658d0(uint8_t* arg0) __asm__("Auto_002658d0");
extern "C" uint32_t Auto_002658d0(uint8_t* arg0) {
uint32_t* g = &DAT_00265948;
*g = 0;
FUN_00265c98(0, arg0, 1);
FUN_00265c98(1, arg0 + 1, 1);
FUN_00265c98(2, arg0 + 4, 4);
FUN_00265c98(3, arg0 + 8, 4);
FUN_00265c98(4, arg0 + 12, 4);
FUN_00265c98(5, arg0 + 2, 1);
return *g;
}
