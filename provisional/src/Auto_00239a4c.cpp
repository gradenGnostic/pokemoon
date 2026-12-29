// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00239a7c(void*);
void FUN_002feaa8(void*);
extern "C" void Auto_00239a4c(uint32_t* arg0) __asm__("Auto_00239a4c");
extern "C" void Auto_00239a4c(uint32_t* arg0) {
void* p = FUN_00239a7c(arg0); if (p == 0) return; void* h = (uint8_t*)p - 8; uint32_t d = *(uint32_t*)h; if (d != 0) ((void (*)(void*))d)(h); else FUN_002feaa8(h);
}
