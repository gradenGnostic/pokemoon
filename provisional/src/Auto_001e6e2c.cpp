// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_001e77d0(void);
extern "C" uint32_t Auto_001e6e2c(uint8_t arg0) __asm__("Auto_001e6e2c");
extern "C" uint32_t Auto_001e6e2c(uint8_t arg0) {
void* r4=*reinterpret_cast<void**>(static_cast<uintptr_t>(0x001E6E90)); void* vtbl0=*reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl0)+8))(r4); int32_t r0=FUN_001e77d0(); if (r0 != 0) { void* r1=*reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r1)+0xc))(r4); return 0u; } else { void* g2=*reinterpret_cast<void**>(static_cast<uintptr_t>(0x001E6E94)); void* r0b=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g2)+0x64); *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r0b)+0x18c)=arg0; void* r1=*reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r1)+0xc))(r4); return 1u; }
}
