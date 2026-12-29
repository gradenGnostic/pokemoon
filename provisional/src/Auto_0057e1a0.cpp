// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0057e1a0(void* arg0) __asm__("Auto_0057e1a0");
extern "C" void* Auto_0057e1a0(void* arg0) {
void* vt = *reinterpret_cast<void* const*>((uintptr_t)0x0057E214); *(void**)arg0 = vt; *(void**)((uint8_t*)arg0 + 0x20) = (void*)((uint8_t*)vt + 0x10); void* f = *(void**)((uint8_t*)arg0 + 4); if (f) { void* alloc = *(void**)((uint8_t*)arg0 + 0x28); void (*fn)(void*, void*) = reinterpret_cast<void(*)(void*, void*)>(*(void**)((uint8_t*)*(void**)alloc + 0x10)); fn(alloc, f); } f = *(void**)((uint8_t*)arg0 + 8); if (f) { void* alloc = *(void**)((uint8_t*)arg0 + 0x28); void (*fn)(void*, void*) = reinterpret_cast<void(*)(void*, void*)>(*(void**)((uint8_t*)*(void**)alloc + 0x10)); fn(alloc, f); } f = *(void**)((uint8_t*)arg0 + 0xc); if (f) { void* alloc = *(void**)((uint8_t*)arg0 + 0x28); void (*fn)(void*, void*) = reinterpret_cast<void(*)(void*, void*)>(*(void**)((uint8_t*)*(void**)alloc + 0x10)); fn(alloc, f); } return arg0;
}
