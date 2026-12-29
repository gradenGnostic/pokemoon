// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0021f85c(void* arg0, void* arg1) __asm__("Auto_0021f85c");
extern "C" void Auto_0021f85c(void* arg0, void* arg1) {
void* r5 = arg1;
void* t0 = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x232050))(arg0);
void* base = 0;
if (t0) base = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)t0 + 0xc)));
void* r4 = (uint8_t*)base + 0x50;
uintptr_t vt0 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4));
void* vret = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt0 + 8)))(r4);
void* t1 = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x232050))(vret);
void* r0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)t1 + 0x10)));
uint32_t r2 = *reinterpret_cast<uint32_t*>((uint8_t*)r5 + 0x78);
reinterpret_cast<void(*)(void*, void*, uint32_t)>(static_cast<uintptr_t>(0x1e1504))(r0, r5, r2);
uintptr_t vt1 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4));
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt1 + 12)))(r4);
}
