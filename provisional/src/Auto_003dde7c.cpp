// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003dd7f4(uint32_t*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_003dde7c(uint32_t* arg0) __asm__("Auto_003dde7c");
extern "C" uint32_t* Auto_003dde7c(uint32_t* arg0) {
uint32_t* p = arg0;
uint32_t c = *(const uint32_t*)(uintptr_t)0x003DDEC8u;
p[0] = c;
p[1] = c + 0x24;
FUN_003dd7f4(p);
uint32_t* g = *(uint32_t**)(uintptr_t)0x003DDECCu;
if (*g == 0) FUN_001074bc(0, 0, 0);
*g = 0;
return p;
}
