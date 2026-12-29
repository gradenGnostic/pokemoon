// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003f512c(uint32_t*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_003f5568(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_003f5568");
extern "C" uint32_t* Auto_003f5568(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) {
uint32_t* p = arg0;
*p = *(const uint32_t*)(uintptr_t)0x003F55B0u;
FUN_003f512c(p);
uint32_t* g = *(uint32_t**)(uintptr_t)0x003F55B4u;
if (*g == 0) FUN_001074bc(0, 0, 0);
*g = 0;
return p;
}
