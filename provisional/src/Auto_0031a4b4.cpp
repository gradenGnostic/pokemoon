// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031A3B0(void* arg0);
void* FUN_00491584(void* arg0, uint32_t arg1);
void* FUN_0031A338(void* arg0);
extern "C" void* Auto_0031a4b4(void* arg0, uint32_t arg1) __asm__("Auto_0031a4b4");
extern "C" void* Auto_0031a4b4(void* arg0, uint32_t arg1) {
void* p;
FUN_0031A3B0(arg0);
p = FUN_00491584(arg0, 1);
*(uint32_t*)((uint8_t*)p + 4) = arg1;
return FUN_0031A338(arg0);
}
