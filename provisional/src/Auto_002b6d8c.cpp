// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_002b6d8c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002b6d8c");
extern "C" uint8_t* Auto_002b6d8c(uint8_t* arg0, uint8_t* arg1) {
*reinterpret_cast<uint32_t*>(arg0) = 0u;
*reinterpret_cast<uint32_t*>(arg0 + 4) = 0u;
uint32_t magic = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x002B6DEC));
if (*reinterpret_cast<uint32_t*>(arg1) == magic) {
    uint32_t off = *reinterpret_cast<uint32_t*>(arg1 + 8);
    uint32_t adjusted = off + 0xFF000000u;
    if (adjusted <= 0x100u) {
        *reinterpret_cast<uint32_t*>(arg0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
        uint8_t* ret = reinterpret_cast<uint8_t* (*)(uint8_t*)>(static_cast<uintptr_t>(0x00486F48))(arg1);
        if (ret != nullptr) {
            uint8_t* p = ret + 8;
            *reinterpret_cast<uint32_t*>(arg0 + 4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
        }
    }
}
return arg0;
}
