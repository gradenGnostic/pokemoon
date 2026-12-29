// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00337148(void*);
extern "C" void Auto_0030efb8(void* arg0) __asm__("Auto_0030efb8");
extern "C" void Auto_0030efb8(void* arg0) {
uint32_t* self = (uint32_t*)arg0; *(void**)self = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0030F080; void* p; p = *(void**)((uint8_t*)self + 0x98); if (p != 0) { void** v = *(void***)p; ((void(*)(void*))v[1])(p); *(void**)((uint8_t*)self + 0x98) = 0; } p = *(void**)((uint8_t*)self + 0x94); if (p != 0) { void** v = *(void***)p; ((void(*)(void*))v[1])(p); *(void**)((uint8_t*)self + 0x94) = 0; } p = *(void**)((uint8_t*)self + 0x90); if (p != 0) { void** v = *(void***)p; ((void(*)(void*))v[1])(p); *(void**)((uint8_t*)self + 0x90) = 0; } p = *(void**)((uint8_t*)self + 0x9c); if (p != 0) { void** v = *(void***)p; ((void(*)(void*))v[1])(p); *(void**)((uint8_t*)self + 0x9c) = 0; } p = *(void**)((uint8_t*)self + 0x8c); if (p != 0) { void** v = *(void***)p; ((void(*)(void*))v[1])(p); *(void**)((uint8_t*)self + 0x8c) = 0; } p = *(void**)((uint8_t*)self + 0x88); if (p != 0) { void** v = *(void***)p; ((void(*)(void*))v[1])(p); *(void**)((uint8_t*)self + 0x88) = 0; } FUN_00337148(self);
}
