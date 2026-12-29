// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" void Auto_003e6224(uint32_t* arg0) __asm__("Auto_003e6224");
extern "C" void Auto_003e6224(uint32_t* arg0) {
uint32_t* p = arg0;
*(int32_t*)((uint8_t*)p + 0x90) = -1;
*p = *(const uint32_t*)(uintptr_t)0x003E6270u;
uint32_t* g = *(uint32_t**)(uintptr_t)0x003E6274u;
if (*g == 0) FUN_001074bc(0, 0, 0);
*g = 0;
FUN_0030181c(p);
}
