// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e27c8(void);
void FUN_00233de8(void*);
void FUN_0058a7a0(void*, int32_t);
uint32_t* FUN_0023b234(uint32_t*, void*);
void FUN_0058a81c(void*);
extern "C" uint32_t* Auto_00239e34(uint32_t* arg0, int32_t arg1) __asm__("Auto_00239e34");
extern "C" uint32_t* Auto_00239e34(uint32_t* arg0, int32_t arg1) {
void* t = FUN_001e27c8(); if (*((int8_t*)t + 0x11) != 0) return 0; uint8_t obj[28]; FUN_00233de8(obj); FUN_0058a7a0(obj, arg1); arg0 = FUN_0023b234(arg0, obj); FUN_0058a81c(obj); return arg0;
}
