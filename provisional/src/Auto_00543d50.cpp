// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001824ac(uint32_t, uint32_t, uint32_t, int32_t);
void FUN_00240c90(void*, uint32_t*);
uint32_t DAT_00543da4;
uint32_t DAT_00543da8;
uint32_t DAT_00543dac;
uint32_t DAT_00543db0;
uint32_t DAT_00543db4;
extern "C" void Auto_00543d50(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_00543d50");
extern "C" void Auto_00543d50(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
if (arg3 != 0) { FUN_001824ac(DAT_00543dac, DAT_00543da8, DAT_00543da4, 0); uint32_t local = DAT_00543db0; FUN_00240c90(arg0, &local); } else { uint32_t local = DAT_00543db4; FUN_00240c90(arg0, &local); }
}
