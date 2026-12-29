// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x230218(void*, uint32_t);
void FUN_0x1823e0(void*);
extern "C" void Auto_001b9b60(int32_t* arg0, int32_t* arg1) __asm__("Auto_001b9b60");
extern "C" void Auto_001b9b60(int32_t* arg0, int32_t* arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0); FUN_0x230218(arg0, 3u); uint8_t local[12]; FUN_0x1823e0(local); *reinterpret_cast<uint32_t*>(self + 0x40) = *reinterpret_cast<uint32_t*>(local); *reinterpret_cast<uint32_t*>(self + 0x44) = *reinterpret_cast<uint32_t*>(local + 4); if (arg1 != 0) { uint8_t* o = reinterpret_cast<uint8_t*>(arg1); *reinterpret_cast<uint32_t*>(self + 0x50) = *reinterpret_cast<uint32_t*>(o + 4); *reinterpret_cast<uint32_t*>(self + 0x54) = *reinterpret_cast<uint32_t*>(o + 8); *reinterpret_cast<uint32_t*>(self + 0x58) = *reinterpret_cast<uint32_t*>(o + 0xc); void* vt = *reinterpret_cast<void**>(o); void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 4); reinterpret_cast<void(*)(void*)>(fn)(arg1); } uint32_t* refptr = reinterpret_cast<uint32_t*>(self + 4); uint32_t newval = __sync_sub_and_fetch(refptr, 1); if (newval == 0 && self[8] == 0) { self[8] = 1; void* vt = *reinterpret_cast<void**>(self); void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 4); reinterpret_cast<void(*)(void*)>(fn)(arg0); }
}
