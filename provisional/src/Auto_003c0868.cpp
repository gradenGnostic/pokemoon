// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_003c0868(uint32_t* arg0) __asm__("Auto_003c0868");
extern "C" uint32_t* Auto_003c0868(uint32_t* arg0) {
uint32_t* p = arg0;
if (*p != 0) {
    FUN_0030181c((void*)(uintptr_t)*p);
    *p = 0;
}
uint32_t* g = *(uint32_t**)(uintptr_t)0x003C08B4u;
if (*g == 0) FUN_001074bc(0, 0, 0);
uint32_t* ret = p;
*g = 0;
return ret;
}
