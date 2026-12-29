// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t G12;
extern uint8_t G13;
extern uint8_t G14;
void* FUN_0047b5b4(void*);
void* FUN_0019d4d0(void*, void*);
void FUN_0017c760(void*);
int32_t FUN_001ccd10(void*, void*);
void FUN_002300b8(void*);
void* FUN_0017a570(uint32_t);
void FUN_001b9c80(void*, void*, void*);
void* FUN_00240c90(void*);
void FUN_002298b0(void*, void*);
extern "C" void Auto_0022a69c(int32_t arg0) __asm__("Auto_0022a69c");
extern "C" void Auto_0022a69c(int32_t arg0) {
void* x = *reinterpret_cast<void**>(arg0 + 0x190); uint32_t* y = *reinterpret_cast<uint32_t**>(reinterpret_cast<uintptr_t>(x) + 0x78); *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(y) + 0x28) = *reinterpret_cast<uint32_t*>(arg0 + 0x318); void* r47 = FUN_0047b5b4(x); FUN_0019d4d0(r47, y); *reinterpret_cast<uint32_t*>(arg0 + 0x314) = 0; FUN_0017c760(reinterpret_cast<void*>(arg0 + 0x80)); uint32_t lo = *reinterpret_cast<uint32_t*>(arg0 + 0x320); uint32_t hi = *reinterpret_cast<uint32_t*>(arg0 + 0x324); *reinterpret_cast<uint32_t*>(arg0 + 0xd8) = lo; *reinterpret_cast<uint32_t*>(arg0 + 0xdc) = hi; void* x2 = *reinterpret_cast<void**>(arg0 + 0x190); void* y2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(x2) + 0x78); void* r0val = nullptr; if (y2 != nullptr) { void* z = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(y2) + 0x24); r0val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(z) + 0x18); } else r0val = *reinterpret_cast<void**>(0x18); int32_t ok = FUN_001ccd10(r0val, reinterpret_cast<void*>(arg0 + 0x80)); if (ok != 0) { FUN_002300b8(reinterpret_cast<void*>(arg0)); void* mem = FUN_0017a570(0x10); if (mem != nullptr) { *reinterpret_cast<void**>(mem) = reinterpret_cast<void*>(&G12); *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(mem) + 4) = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&G13) + 0x1c8); uint32_t v = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&G13) + 0x1cc); *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(mem) + 8) = v; *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(mem) + 12) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x0022A798)); } FUN_001b9c80(reinterpret_cast<void*>(arg0), reinterpret_cast<void*>(arg0 + 0x80), mem); } else { uint8_t stackbuf[0x14]; *reinterpret_cast<void**>(stackbuf + 0xc) = reinterpret_cast<void*>(&G14); void* r = FUN_00240c90(stackbuf); FUN_002298b0(reinterpret_cast<void*>(arg0), r); }
}
