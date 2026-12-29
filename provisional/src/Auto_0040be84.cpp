// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0040becc;
void FUN_0030181c(void*);
extern "C" void Auto_0040be84(uint32_t* arg0) __asm__("Auto_0040be84");
extern "C" void Auto_0040be84(uint32_t* arg0) {
void* _p = ((void**)arg0)[7]; ((void**)arg0)[0] = DAT_0040becc; if (_p) { ((void(*)(void*))((void**)_p)[1])(_p); ((void**)arg0)[7] = 0; } arg0[6] = (uint32_t)-1; FUN_0030181c(arg0);
}
