// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60();
void FUN_001ac764(void*);
extern "C" void Auto_001f58e0(void* arg0) __asm__("Auto_001f58e0");
extern "C" void Auto_001f58e0(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(self) = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001F592Cu));
void* r0 = FUN_00245a60();
uint8_t* r5 = reinterpret_cast<uint8_t*>(r0) + 0x50;
void* vtable = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(r5)));
void* fn = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(vtable) + 8)));
reinterpret_cast<void(*)(void*)>(fn)(r5);
*reinterpret_cast<uint32_t*>(self + 0x40) = 0;
vtable = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(r5)));
fn = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(vtable) + 0x0c)));
reinterpret_cast<void(*)(void*)>(fn)(r5);
FUN_001ac764(self);
}
