// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0020fedc(void* arg0, void* arg1) __asm__("Auto_0020fedc");
extern "C" void Auto_0020fedc(void* arg0, void* arg1) {
void* o = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x14);
void* vt = *reinterpret_cast<void**>(o);
((void(*)(void*, void*))*reinterpret_cast<void**>((uint8_t*)vt + 0x78))(o, arg1);
void* p = *reinterpret_cast<void**>((uint8_t*)arg0 + 8);
if (p) { p = *reinterpret_cast<void**>((uint8_t*)p + 0x24); if (p) { void* o2 = *reinterpret_cast<void**>((uint8_t*)p + 0x14); void* vt2 = *reinterpret_cast<void**>(o2); ((void(*)(void*, int32_t))*reinterpret_cast<void**>((uint8_t*)vt2 + 0x28))(o2, 3); } }
if (arg1) { void* p2 = *reinterpret_cast<void**>((uint8_t*)arg1 + 0x24); if (p2) { void* o3 = *reinterpret_cast<void**>((uint8_t*)p2 + 0x14); void* vt3 = *reinterpret_cast<void**>(o3); void* r2 = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x14); ((void(*)(void*, int32_t, void*))*reinterpret_cast<void**>((uint8_t*)vt3 + 0x24))(o3, 3, r2); } }
}
