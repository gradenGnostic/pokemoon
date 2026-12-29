// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_0186c8c(void*);
extern "C" void FUN_02feaa8(void*);
extern "C" void Auto_00186c5c(uint32_t* arg0) __asm__("Auto_00186c5c");
extern "C" void Auto_00186c5c(uint32_t* arg0) {
uint32_t* p = (uint32_t*)FUN_0186c8c(arg0); if (p != 0) { uint32_t* q = (uint32_t*)((uint8_t*)p - 8); void (*f)(uint32_t*) = *(void (**)(uint32_t*))q; if (f != 0) { f(q); return; } FUN_02feaa8(q); }
}
