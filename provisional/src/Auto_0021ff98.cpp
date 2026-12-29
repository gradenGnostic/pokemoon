// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0021ff98(void* arg0, uint32_t arg1) __asm__("Auto_0021ff98");
extern "C" uint32_t Auto_0021ff98(void* arg0, uint32_t arg1) {
void* r4 = arg0;
void* t0 = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x232050))(arg0);
void* base = 0;
if (t0) base = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)t0 + 0xc)));
void* r5 = (uint8_t*)base + 0x50;
uintptr_t vt0 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r5));
reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt0 + 8)))(r5);
void* container = *reinterpret_cast<void**>((uint8_t*)r4 + 0x70);
uint16_t key = (uint16_t)arg1;
void* node = *reinterpret_cast<void**>((uint8_t*)container + 4);
void* cand = container;
while (node) {
    uint16_t nkey = *reinterpret_cast<uint16_t*>((uint8_t*)node + 0x10);
    if (nkey >= key) { cand = node; node = *reinterpret_cast<void**>((uint8_t*)node + 8); }
    else { node = *reinterpret_cast<void**>((uint8_t*)node + 12); }
}
void* r0;
if (cand == container) r0 = container;
else {
    uint16_t nkey = *reinterpret_cast<uint16_t*>((uint8_t*)cand + 0x10);
    if (nkey <= key) r0 = cand; else r0 = container;
}
uint8_t stack[0x20];
if (r0 != container) {
    *reinterpret_cast<void**>(stack) = r0;
    reinterpret_cast<void(*)(void*, void*, void*)>(static_cast<uintptr_t>(0x5793c8))(stack + 4, (uint8_t*)r4 + 0x60, stack);
}
uintptr_t vt1 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r5));
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt1 + 12)))(r5);
return 1;
}
