// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035a40c(void* arg0) __asm__("Auto_0035a40c");
extern "C" void Auto_0035a40c(void* arg0) {
void* field = (void*)*(uintptr_t*)((uint8_t*)arg0 + 4); if (field != (void*)0) { void* vt = (void*)*(uintptr_t*)((uint8_t*)arg0); ((void(*)(void*, void*)) (uintptr_t)*(uintptr_t*)((uint8_t*)vt + 0xc))(arg0, field); *(uintptr_t*)((uint8_t*)arg0 + 4) = 0; *(int32_t*)((uint8_t*)arg0 + 0x84) = 0; }
}
