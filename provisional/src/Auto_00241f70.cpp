// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00241f70(void* arg0, void* arg1) __asm__("Auto_00241f70");
extern "C" void Auto_00241f70(void* arg0, void* arg1) {
void* r4 = arg0; void* r5 = arg1; void* r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 4); if (r0 != 0) { void* r1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x7C); if (r1 != 0) { void* vt = *reinterpret_cast<void**>(r0); void (*fn)(void*, void*, void*) = *reinterpret_cast<void(**)(void*, void*, void*)>(reinterpret_cast<uint8_t*>(vt) + 0x74); fn(r0, r1, r4); } if (r5 != 0) { void* r0b = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 4); void* vt = *reinterpret_cast<void**>(r0b); void (*fn)(void*, void*, void*) = *reinterpret_cast<void(**)(void*, void*, void*)>(reinterpret_cast<uint8_t*>(vt) + 0x70); fn(r0b, r5, r4); } } *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x7C) = r5;
}
