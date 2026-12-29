// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_148938(void*);
extern "C" void Auto_0013b444(int32_t* arg0) __asm__("Auto_0013b444");
extern "C" void Auto_0013b444(int32_t* arg0) {
int32_t* r4 = arg0; void* field8 = *reinterpret_cast<void* const*>((uint8_t*)r4 + 8); if (field8 != 0) { void** vt = *reinterpret_cast<void***>((uint8_t*)r4); void* fn = *reinterpret_cast<void* const*>((uint8_t*)vt + 8); reinterpret_cast<void(*)(void*)>(fn)(field8); } void* f30 = *reinterpret_cast<void* const*>((uint8_t*)r4 + 0x30); if (f30 != 0) FUN_148938(f30); void* f34 = *reinterpret_cast<void* const*>((uint8_t*)r4 + 0x34); if (f34 != 0) FUN_148938(f34); void* f2c = *reinterpret_cast<void* const*>((uint8_t*)r4 + 0x2c); if (f2c != 0) FUN_148938(f2c); uint32_t flags = *reinterpret_cast<uint32_t*>((uint8_t*)r4 + 0x90); if (flags & 1u) FUN_148938(r4);
}
