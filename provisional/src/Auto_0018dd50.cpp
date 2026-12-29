// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0018dd50(void* arg0) __asm__("Auto_0018dd50");
extern "C" void Auto_0018dd50(void* arg0) {
void* p = ((void*(*)(void*))(uintptr_t)0x0018dd80)(arg0); if (p == 0) return; uint8_t* q = (uint8_t*)p - 8; uint32_t f = *(uint32_t*)q; if (f != 0) { ((void(*)(void*))(uintptr_t)f)(q); return; } ((void(*)(void*))(uintptr_t)0x002feaa8)(q);
}
