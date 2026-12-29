// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003f433c(void* arg0, int32_t arg1) __asm__("Auto_003f433c");
extern "C" void Auto_003f433c(void* arg0, int32_t arg1) {
int32_t r5 = reinterpret_cast<int32_t (*)(uint32_t)>(static_cast<uintptr_t>(0x003F3F68))(0x1fu);
void* p = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x04);
if (reinterpret_cast<uint32_t (*)(void*)>(static_cast<uintptr_t>(0x004A82C0))(static_cast<uint8_t*>(p) + 0x38c0) != 0u) {
 reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(static_cast<uintptr_t>(0x0035BE88))(0u, 0u, 0u, 0u);
 return;
}
uint8_t* base = static_cast<uint8_t*>(p) + 0x38c0;
*reinterpret_cast<uint32_t*>(base + 0x58) = static_cast<uint32_t>(r5);
*reinterpret_cast<uint32_t*>(base + 0x5c) = (r5 < 0) ? 0xFFFFFFFFu : 0u;
uint32_t g = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x003F43B0));
uint16_t* r0 = reinterpret_cast<uint16_t* (*)(void*, uint32_t)>(static_cast<uintptr_t>(0x0039A3D8))(static_cast<uint8_t*>(p) + 0x1590, g);
*r0 = 0u;
}
