// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_00230558(uint8_t*);
void FUN_002feaa8(void*);
extern "C" void Auto_0019ac50(uint32_t* arg0) __asm__("Auto_0019ac50");
extern "C" void Auto_0019ac50(uint32_t* arg0) {
uint32_t* __member = *(uint32_t**)((uint8_t*)arg0 + 0x22c); *(uint32_t*)arg0 = *(uint32_t*)0x0019ACAC; if (__member != 0) { uint32_t* __vptr = *(uint32_t**)__member; ((void(*)(void*))__vptr[1])((void*)__member); } *(uint32_t*)arg0 = *(uint32_t*)0x0019ACB0; uint8_t* __ret = FUN_00230558((uint8_t*)arg0 + 8); uint8_t* __p = __ret - 16; void* __fp = *(void**)__p; if (__fp != 0) { ((void(*)(void*))__fp)((void*)__p); return; } FUN_002feaa8((void*)__p);
}
