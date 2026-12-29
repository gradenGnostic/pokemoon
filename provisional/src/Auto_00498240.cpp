// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00498240(void* arg0, uint32_t* arg1) __asm__("Auto_00498240");
extern "C" void* Auto_00498240(void* arg0, uint32_t* arg1) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0);
int32_t idx = *reinterpret_cast<int32_t*>(o + 0xc);
uint32_t count = *reinterpret_cast<uint32_t*>(o + 0x8);
void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(o + 4)));
int32_t alt = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(p) + 0xc);
if (!(idx >= 0 && static_cast<uint32_t>(idx) < count) && static_cast<uint32_t>(alt) > count)
    idx = static_cast<int32_t>(count);
else
    idx = (alt > 0) ? (alt - 1) : 0;
void* vt = *reinterpret_cast<void**>(p);
void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x10);
uint32_t size = reinterpret_cast<uint32_t(*)(void*)>(fn)(p);
uint32_t base = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(p) + 0x8);
void* src = reinterpret_cast<void*>(static_cast<uintptr_t>(base + size * static_cast<uint32_t>(idx)));
return __builtin_memcpy(arg1, src, size);
}
