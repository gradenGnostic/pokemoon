// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0031a3b0(void* arg0);
extern void* FUN_00491688(void* arg0, uint32_t arg1);
extern void* FUN_0031a338(void* arg0);
extern "C" void* Auto_0031a2e0(void* arg0, uint32_t arg1) __asm__("Auto_0031a2e0");
extern "C" void* Auto_0031a2e0(void* arg0, uint32_t arg1) {
void* r;
FUN_0031a3b0(arg0);
r = FUN_00491688(arg0, 1);
*((uint8_t*)r + 0x2c) = (uint8_t)arg1;
return FUN_0031a338(arg0);
}
