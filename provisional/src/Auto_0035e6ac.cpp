// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void*);
extern "C" void Auto_0035e6ac(void* arg0) __asm__("Auto_0035e6ac");
extern "C" void Auto_0035e6ac(void* arg0) {
void* vt = *reinterpret_cast<void* const*>((uintptr_t)0x0035E724); *(void**)arg0 = vt; void* p = *(void**)((uint8_t*)arg0 + 0xc); if (p) { reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)*(void**)p + 4))(p); *(void**)((uint8_t*)arg0 + 0xc) = 0; } p = *(void**)((uint8_t*)arg0 + 8); if (p) { reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)*(void**)p + 4))(p); *(void**)((uint8_t*)arg0 + 8) = 0; } p = *(void**)((uint8_t*)arg0 + 4); if (p) { reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)*(void**)p + 4))(p); *(void**)((uint8_t*)arg0 + 4) = 0; } FUN_0030181c(arg0);
}
