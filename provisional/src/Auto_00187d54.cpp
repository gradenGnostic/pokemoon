// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002347cc(void*);
extern "C" void* Auto_00187d54(void* arg0, uint32_t arg1) __asm__("Auto_00187d54");
extern "C" void* Auto_00187d54(void* arg0, uint32_t arg1) {
uint8_t* r4 = (uint8_t*)arg0;
uint32_t r5 = 0;
*reinterpret_cast<uint32_t*>(r4 + 4) = r5;
uint32_t r2 = 1;
*reinterpret_cast<uint32_t*>(r4 + 4) = r2;
r2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00187DB0));
*reinterpret_cast<uint8_t*>(r4 + 8) = (uint8_t)r5;
uint8_t* r3 = r4 + 0x14;
*reinterpret_cast<uint32_t*>(r4 + 0) = r2;
*reinterpret_cast<uint32_t*>(r4 + 0x10) = r5;
*reinterpret_cast<uint32_t*>(r3 + 0) = arg1;
*reinterpret_cast<uint32_t*>(r3 + 4) = r5;
*reinterpret_cast<uint8_t*>(r4 + 0x1C) = 4;
void* r0 = FUN_002347cc(reinterpret_cast<void*>(r4));
*reinterpret_cast<void**>(r4 + 0xC) = r0;
uint32_t vtable2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00187DB4));
*reinterpret_cast<uint8_t*>(r4 + 0x1D) = 0;
*reinterpret_cast<uint8_t*>(r4 + 0x1E) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0) = vtable2;
return arg0;
}
