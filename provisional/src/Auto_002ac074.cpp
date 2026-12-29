// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002ac074(void* arg0) __asm__("Auto_002ac074");
extern "C" void* Auto_002ac074(void* arg0) {
void* obj = reinterpret_cast<void*(*)(void*)>((uintptr_t)0x002AB0B0)(arg0);
uint8_t* o = static_cast<uint8_t*>(obj);
uintptr_t vtbl = *reinterpret_cast<uintptr_t*>((uintptr_t)0x002AC0CC);
*reinterpret_cast<uintptr_t*>(o) = vtbl;
*reinterpret_cast<uint32_t*>(o + 0x60) = 0;
*reinterpret_cast<uintptr_t*>(o + 0x5C) = vtbl + 0x24;
*reinterpret_cast<uint32_t*>(o + 0x64) = 0;
*reinterpret_cast<uint32_t*>(o + 0x68) = 0;
float f = *reinterpret_cast<float*>((uintptr_t)0x002AC0D0);
*reinterpret_cast<float*>(o + 0x6C) = f;
*reinterpret_cast<float*>(o + 0x70) = f;
*reinterpret_cast<float*>(o + 0x74) = f;
*reinterpret_cast<float*>(o + 0x78) = f;
*reinterpret_cast<float*>(o + 0x7C) = f;
*reinterpret_cast<float*>(o + 0x80) = f;
o[0x84] = 1;
o[0x85] = 0;
o[0x86] = 1;
return obj;
}
