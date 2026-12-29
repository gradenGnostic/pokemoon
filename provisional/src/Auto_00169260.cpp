// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00169260(uint32_t* arg0) __asm__("Auto_00169260");
extern "C" void* Auto_00169260(uint32_t* arg0) {
if (arg0 == 0) return *(void**)(0x0016927C);
return ((void*(*)(void*))(((uint32_t*)*(uint32_t*)arg0)[4]))((void*)arg0);
}
