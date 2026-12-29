// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(void* arg0);
uint8_t* FUN_0049170c(void* arg0, uint32_t arg1);
void FUN_0031a338(void* arg0);
extern "C" uint8_t Auto_00491fb4(void* arg0) __asm__("Auto_00491fb4");
extern "C" uint8_t Auto_00491fb4(void* arg0) {
FUN_0031a3b0(arg0);
uint8_t* p = FUN_0049170c(arg0, 0);
uint8_t v = (uint8_t)(p[0x2d] >> 7);
FUN_0031a338(arg0);
return v;
}
