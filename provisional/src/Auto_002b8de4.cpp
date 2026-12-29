// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b8de4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002b8de4");
extern "C" void Auto_002b8de4(uint8_t* arg0, uint8_t* arg1) {
*reinterpret_cast<uint32_t*>(arg1) = 0u;
*reinterpret_cast<uint8_t*>(arg1 + 0x17) = 0u;
*reinterpret_cast<uint8_t*>(arg1 + 0x15) = 0u;
*reinterpret_cast<uint32_t*>(arg1 + 8) = 0u;
uint8_t* ret0 = reinterpret_cast<uint8_t* (*)(uint8_t*)>(static_cast<uintptr_t>(0x002BCCDC))(arg0);
reinterpret_cast<void (*)(uint8_t*, uint8_t*)>(static_cast<uintptr_t>(0x002BD008))(ret0, arg1);
*reinterpret_cast<uint8_t*>(arg1 + 0x14) = 0u;
uint32_t cb = *reinterpret_cast<uint32_t*>(arg1 + 0x0C);
if (cb != 0u) {
    uint32_t r2 = *reinterpret_cast<uint32_t*>(arg1 + 0x10);
    reinterpret_cast<void (*)(uint8_t*, uint32_t, uint32_t)>(static_cast<uintptr_t>(cb))(arg1, 3u, r2);
}
}
