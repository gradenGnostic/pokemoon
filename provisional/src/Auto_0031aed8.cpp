// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031A3B0(void* arg0);
void* FUN_0049170C(void* arg0, uint32_t arg1);
void* FUN_0031A338(void* arg0);
extern "C" void* Auto_0031aed8(void* arg0, uint8_t arg1) __asm__("Auto_0031aed8");
extern "C" void* Auto_0031aed8(void* arg0, uint8_t arg1) {
void* p;
FUN_0031A3B0(arg0);
p = FUN_0049170C(arg0, 0);
*((uint8_t*)p + 0x33) = arg1;
return FUN_0031A338(arg0);
}
