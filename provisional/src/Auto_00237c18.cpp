// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void* FUN_001e12d4(void*, void*);
void FUN_0017c1c0(void*, int32_t, void*, int32_t);
void FUN_00230218(void*, int32_t);
extern "C" void Auto_00237c18(void* arg0, void* arg1) __asm__("Auto_00237c18");
extern "C" void Auto_00237c18(void* arg0, void* arg1) {
void* r4 = arg0; void* r5 = arg1; void* t = FUN_00232050(); void* a0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(t) + 0x10); void* a1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x68); void* cmpObj = FUN_001e12d4(a0, a1); if (cmpObj != 0) { int32_t v = *reinterpret_cast<int32_t*>(r5); int32_t sign = v >> 31; uint32_t lo = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r5) + 4); uint32_t hi = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r5) + 8); uint8_t local[12]; *reinterpret_cast<int32_t*>(local) = v; *reinterpret_cast<uint32_t*>(local + 4) = lo; *reinterpret_cast<uint32_t*>(local + 8) = hi; int32_t r1v = (sign == -1) ? 3 : 2; FUN_0017c1c0(cmpObj, r1v, local, 1); } void* r0c = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x6C); if (r0c != 0) { void* vt = *reinterpret_cast<void**>(r0c); void (*fn)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 4); fn(r0c); void* g = *reinterpret_cast<void* const*>(0x00237CC4); int32_t dec = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(g) + 0xE8); dec -= 1; *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(g) + 0xE8) = dec; void* r0g = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g) + 0xEC); if (r0g != 0) { void* vt2 = *reinterpret_cast<void**>(r0g); void (*fn2)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt2) + 0xC); fn2(r0g); } *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x6C) = 0; } FUN_00230218(r4, 5);
}
