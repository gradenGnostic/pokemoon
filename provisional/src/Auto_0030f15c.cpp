// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00337148(void*);
extern "C" void Auto_0030f15c(void* arg0) __asm__("Auto_0030f15c");
extern "C" void Auto_0030f15c(void* arg0) {
uint32_t* self = (uint32_t*)arg0; void* p = *(void**)((uint8_t*)self + 0x80); *(void**)self = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0030F198; if (p != 0) { void** v = *(void***)p; ((void(*)(void*))v[1])(p); *(void**)((uint8_t*)self + 0x80) = 0; } FUN_00337148(self);
}
