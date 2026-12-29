// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001824ac(uint32_t, uint32_t, uint32_t, int32_t);
void FUN_00240c90(void*, uint32_t*);
uint32_t DAT_00543e64;
uint32_t DAT_00543e68;
uint32_t DAT_00543e6c;
uint32_t DAT_00543e70;
uint32_t DAT_00543e74;
extern "C" void Auto_00543e10(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_00543e10");
extern "C" void Auto_00543e10(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
if (arg3 != 0) { FUN_001824ac(DAT_00543e6c, DAT_00543e68, DAT_00543e64, 0); uint32_t local = DAT_00543e70; FUN_00240c90(arg0, &local); } else { uint32_t local = DAT_00543e74; FUN_00240c90(arg0, &local); }
}
