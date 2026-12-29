// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0040c8c8;
void FUN_0030181c(void*);
extern "C" void Auto_0040c880(uint32_t* arg0) __asm__("Auto_0040c880");
extern "C" void Auto_0040c880(uint32_t* arg0) {
void* _p = ((void**)arg0)[8]; ((void**)arg0)[0] = DAT_0040c8c8; if (_p) { ((void(*)(void*))((void**)_p)[1])(_p); ((void**)arg0)[8] = 0; } arg0[7] = (uint32_t)-1; FUN_0030181c(arg0);
}
