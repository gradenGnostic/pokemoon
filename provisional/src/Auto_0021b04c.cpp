// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G6;
extern uint8_t G7;
extern void* G8;
extern uint8_t G9;
extern uint8_t G10;
void* FUN_001a14fc(void*, int32_t);
void* FUN_0017a570(uint32_t);
void* FUN_0021b04c(void*, int32_t);
uint32_t FUN_00543010(void*);
void FUN_001824ac(const uint8_t*, uint32_t, uint32_t, uint32_t);
void FUN_001c8fe8(void*, int32_t, void*);
extern "C" void* Auto_0021b04c(void* arg0, int32_t arg1) __asm__("Auto_0021b04c");
extern "C" void* Auto_0021b04c(void* arg0, int32_t arg1) {
int32_t param2 = arg1; void* obj = FUN_001a14fc(arg0, 1); *reinterpret_cast<void**>(obj) = G6; void* child = nullptr; if (param2 != 0) { *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(obj) + 0x20) = static_cast<uint16_t>(param2); void* mem = FUN_0017a570(0x44); if (mem != nullptr) child = FUN_0021b04c(mem, 0); } uint32_t id = G7 ? FUN_00543010(G8) : 0; void* found = nullptr; if (id == 0) found = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&G9) + 4); else { void* container = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&G9) + 0x48); void** begin = *reinterpret_cast<void***>(container); void** end = *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(container) + 4); uint32_t count = static_cast<uint32_t>((reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin)) >> 2); if (id < count) found = begin[id]; else { FUN_001824ac(reinterpret_cast<const uint8_t*>(&G10), 0x48, 0xe0000003, 0); void* g = *reinterpret_cast<void**>(static_cast<uintptr_t>(-1) + 0xc); void* target = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(g) + 0xc); FUN_001c8fe8(target, param2, child); return obj; } } void* p34 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(found) + 0x34); if (p34 == nullptr) { void* target = *reinterpret_cast<void**>(static_cast<uintptr_t>(0) + 0xc); FUN_001c8fe8(target, param2, child); } else { void* g = *reinterpret_cast<void**>(static_cast<uintptr_t>(-1) + 0xc); void* target = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(g) + 0xc); FUN_001c8fe8(target, param2, child); } return obj;
}
