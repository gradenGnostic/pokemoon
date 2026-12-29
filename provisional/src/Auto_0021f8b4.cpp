// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0021f8b4(void* arg0, uint16_t arg1) __asm__("Auto_0021f8b4");
extern "C" uint32_t Auto_0021f8b4(void* arg0, uint16_t arg1) {
void* r5 = arg0;
void* t0 = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x232050))(arg0);
void* base = 0;
if (t0) base = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)t0 + 0xc)));
void* r4 = (uint8_t*)base + 0x50;
uintptr_t vt0 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4));
reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt0 + 8)))(r4);
void* container = *reinterpret_cast<void**>((uint8_t*)r5 + 0x70);
uint16_t key = arg1;
void* node = *reinterpret_cast<void**>((uint8_t*)container + 4);
void* cand = container;
while (node) {
    uint16_t nkey = *reinterpret_cast<uint16_t*>((uint8_t*)node + 0x10);
    if (nkey >= key) { cand = node; node = *reinterpret_cast<void**>((uint8_t*)node + 8); }
    else { node = *reinterpret_cast<void**>((uint8_t*)node + 12); }
}
if (cand != container) {
    uint16_t nkey = *reinterpret_cast<uint16_t*>((uint8_t*)cand + 0x10);
    if (nkey > key) cand = container;
}
if (cand == container) {
    uintptr_t vt1 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4));
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt1 + 12)))(r4);
    return 0;
}
uint32_t res = *reinterpret_cast<uint32_t*>((uint8_t*)cand + 0x14);
uintptr_t vt2 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4));
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt2 + 12)))(r4);
return res;
}
