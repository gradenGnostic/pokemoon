// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_003f6f90(uint32_t* arg0, uint32_t arg1) __asm__("Auto_003f6f90");
extern "C" uint32_t* Auto_003f6f90(uint32_t* arg0, uint32_t arg1) {
uint32_t* p = arg0;
uint32_t* g = *(uint32_t**)(uintptr_t)0x003F6FDCu;
if (*g != 0) FUN_001074bc(0, 0, 0);
uint32_t c = *(const uint32_t*)(uintptr_t)0x003F6FE0u;
*g = (uint32_t)(uintptr_t)p;
p[2] = 0;
p[0] = c;
p[1] = arg1;
*((uint8_t*)p + 0x0C) = 0;
return p;
}
