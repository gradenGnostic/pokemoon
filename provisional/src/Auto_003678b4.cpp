// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t G_003678B4_VTABLE;
void* FUN_00361CDC(void*);
extern "C" uint32_t* Auto_003678b4(uint32_t* arg0) __asm__("Auto_003678b4");
extern "C" uint32_t* Auto_003678b4(uint32_t* arg0) {
void* p = FUN_00361CDC(arg0);
uint8_t* base = static_cast<uint8_t*>(p);
*reinterpret_cast<uint32_t*>(base) = G_003678B4_VTABLE;
float c = 0.0f;
*reinterpret_cast<float*>(base + 0x10) = c;
*reinterpret_cast<float*>(base + 0x14) = c;
*reinterpret_cast<float*>(base + 0x18) = c;
*reinterpret_cast<float*>(base + 0x1c) = c;
*reinterpret_cast<uint32_t*>(base + 0x20) = 0u;
*reinterpret_cast<float*>(base + 0x24) = c;
*reinterpret_cast<float*>(base + 0x28) = c;
*reinterpret_cast<float*>(base + 0x2c) = c;
*reinterpret_cast<float*>(base + 0x30) = c;
*reinterpret_cast<uint32_t*>(base + 0x34) = 1u;
*reinterpret_cast<float*>(base + 0x38) = c;
*reinterpret_cast<float*>(base + 0x3c) = c;
*reinterpret_cast<float*>(base + 0x40) = c;
*reinterpret_cast<float*>(base + 0x44) = c;
*reinterpret_cast<float*>(base + 0x48) = c;
*reinterpret_cast<float*>(base + 0x4c) = c;
return reinterpret_cast<uint32_t*>(p);
}
