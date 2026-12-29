// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_002dacf0(uint32_t* arg0) __asm__("Auto_002dacf0");
extern "C" uint32_t* Auto_002dacf0(uint32_t* arg0) {
*(reinterpret_cast<uint32_t**>((uint8_t*)arg0 + 0x00)) = reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(0x002DAD28))); uint32_t* p = *(reinterpret_cast<uint32_t**>((uint8_t*)arg0 + 0x80)); if (p) { uint32_t* vt = *reinterpret_cast<uint32_t**>(p); reinterpret_cast<void(*)(uint32_t*)>(static_cast<uintptr_t>(vt[1]))(p); *(reinterpret_cast<uint32_t**>((uint8_t*)arg0 + 0x80)) = 0; } return arg0;
}
