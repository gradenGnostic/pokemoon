// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void*);
extern "C" void Auto_00236a98(void* arg0) __asm__("Auto_00236a98");
extern "C" void Auto_00236a98(void* arg0) {
void* r4 = arg0; *reinterpret_cast<void**>(r4) = *reinterpret_cast<void* const*>(0x00236B10); uint8_t b = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r4) + 4); if (b != 3) { void* c = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x3C); if (c != 0) { void* vt = *reinterpret_cast<void**>(c); void (*fn)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 4); fn(c); *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r4) + 4) = 3; } } void* g = *reinterpret_cast<void* const*>(0x00236B14); void* r0 = 0; if (g != 0) { r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g) + 0x18C); } if (r0 != 0) { void* vt = *reinterpret_cast<void**>(r0); void (*fn)(void*, void*) = *reinterpret_cast<void(**)(void*, void*)>(reinterpret_cast<uint8_t*>(vt) + 0xC); void* arg = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x3C); fn(r0, arg); } void* r1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) - 8); void* p = reinterpret_cast<uint8_t*>(r4) - 8; if (r1 != 0) { reinterpret_cast<void(*)(void*)>(r1)(p); return; } FUN_002feaa8(p);
}
