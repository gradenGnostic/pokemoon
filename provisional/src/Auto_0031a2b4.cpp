// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0031a3b0(void* arg0);
extern void* FUN_0049170c(void* arg0, uint32_t arg1);
extern void* FUN_0031a338(void* arg0);
extern "C" void* Auto_0031a2b4(void* arg0, uint32_t arg1) __asm__("Auto_0031a2b4");
extern "C" void* Auto_0031a2b4(void* arg0, uint32_t arg1) {
void* r;
FUN_0031a3b0(arg0);
r = FUN_0049170c(arg0, 1);
*((uint8_t*)r + 0x1a) = (uint8_t)arg1;
return FUN_0031a338(arg0);
}
