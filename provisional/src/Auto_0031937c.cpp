// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(int32_t);
void* FUN_00491584(int32_t,int32_t);
void FUN_0031a338(int32_t);
extern "C" int32_t Auto_0031937c(int32_t arg0, uint8_t arg1) __asm__("Auto_0031937c");
extern "C" int32_t Auto_0031937c(int32_t arg0, uint8_t arg1) {
FUN_0031a3b0(arg0); void* r0 = FUN_00491584(arg0, 1); *(uint8_t*)((uint8_t*)r0 + 0x17) = arg1; FUN_0031a338(arg0); return arg0;
}
