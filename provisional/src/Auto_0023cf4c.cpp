// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t G15;
extern void* G16;
extern uint8_t G17;
extern uint8_t G18;
extern uint8_t G19;
uint32_t FUN_00543010(void*);
void* FUN_00190a78(void*, uint32_t, uint32_t);
void* FUN_0048075c(void*);
void* FUN_0017a570(uint32_t);
void FUN_001817dc(void*, uint32_t, void*);
void* FUN_00245a60(void*);
void FUN_00247bcc(void*, void*, uint32_t);
extern "C" void Auto_0023cf4c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0023cf4c");
extern "C" void Auto_0023cf4c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void** slot = reinterpret_cast<void**>(arg0 + 0xbe0); if (*slot != nullptr) return; uint32_t id = G15 ? FUN_00543010(G16) : 0; void* x = FUN_00190a78(reinterpret_cast<void*>(&G17), 4, id); void* y = FUN_0048075c(x); if (y != nullptr) return; uint8_t stackbuf[4]; void* mem = FUN_0017a570(0x48); if (mem != nullptr) { FUN_001817dc(mem, 1, stackbuf); *reinterpret_cast<void**>(mem) = reinterpret_cast<void*>(&G18); *reinterpret_cast<int32_t*>(reinterpret_cast<uintptr_t>(mem) + 0x40) = arg0; } *slot = mem; if (mem != nullptr) { uint32_t* atomic_ptr = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(mem) + 4); uint32_t status = 0; do { uint32_t val = *atomic_ptr; ++val; *atomic_ptr = val; status = 0; } while (status != 0); void* g = *reinterpret_cast<void**>(&G19); void* v = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(g) + 0x4c); *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(mem) + 0x3c) = v; void* ret = FUN_00245a60(mem); FUN_00247bcc(ret, *slot, 0); }
}
