// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003dd53c(uint32_t*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_003dddd4(uint32_t* arg0) __asm__("Auto_003dddd4");
extern "C" uint32_t* Auto_003dddd4(uint32_t* arg0) {
uint32_t* p = arg0;
uint32_t* g = *(uint32_t**)(uintptr_t)0x003DDE20u;
if (*g != 0) FUN_001074bc(0, 0, 0);
uint32_t c = *(const uint32_t*)(uintptr_t)0x003DDE24u;
*g = (uint32_t)(uintptr_t)p;
p[1] = c + 0x24;
p[0] = c;
FUN_003dd53c(p);
return p;
}
