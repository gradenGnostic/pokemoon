// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(void* arg0);
uint8_t* FUN_00491584(void* arg0, uint32_t arg1);
void FUN_0031a338(void* arg0);
extern "C" uint32_t Auto_00491c44(void* arg0) __asm__("Auto_00491c44");
extern "C" uint32_t Auto_00491c44(void* arg0) {
FUN_0031a3b0(arg0);
uint8_t* p = FUN_00491584(arg0, 0);
uint32_t v = ((uint32_t)p[0x15] << 29) >> 30;
FUN_0031a338(arg0);
return v;
}
