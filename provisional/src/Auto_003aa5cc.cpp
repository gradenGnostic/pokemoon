// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003aa5cc(uint32_t* arg0) __asm__("Auto_003aa5cc");
extern "C" void Auto_003aa5cc(uint32_t* arg0) {
arg0[0] = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x003AA608));
float f = *reinterpret_cast<float*>(static_cast<uintptr_t>(0x003AA60C));
for (uint32_t i = 0u; i < 2u; ++i) {
    uint8_t* p = reinterpret_cast<uint8_t*>(arg0) + i * 8u;
    *reinterpret_cast<uint32_t*>(p + 0xC) = 0xFFFFFFFFu;
    *reinterpret_cast<float*>(p + 0x10) = f;
}
arg0[1] = 0u;
arg0[2] = 0u;
}
