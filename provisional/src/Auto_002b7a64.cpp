// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b7a64(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002b7a64");
extern "C" void Auto_002b7a64(uint8_t* arg0, uint8_t* arg1) {
uint32_t magic0 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x002B7AB0));
if (*reinterpret_cast<uint32_t*>(arg1) == magic0) {
    uint32_t off = *reinterpret_cast<uint32_t*>(arg1 + 8);
    uint32_t magic1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x002B7AB4));
    uint32_t adjusted = off + 0xFE000000u;
    if (adjusted <= magic1) {
        *reinterpret_cast<uint32_t*>(arg0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
        uint32_t ret = reinterpret_cast<uint32_t (*)(uint8_t*)>(static_cast<uintptr_t>(0x00487920))(arg1);
        uint8_t* p = arg1 + static_cast<uintptr_t>(ret) + 8u;
        *reinterpret_cast<uint32_t*>(arg0 + 4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    }
}
}
