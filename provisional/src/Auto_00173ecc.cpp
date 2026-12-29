// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_00173ecc(uint32_t* arg0, uint16_t* arg1) __asm__("Auto_00173ecc");
extern "C" uint8_t* Auto_00173ecc(uint32_t* arg0, uint16_t* arg1) {
uint16_t* p = arg1;
if (*p != 0x2FU) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00173F34))));
}
if (p[1] == 0x2FU) {
    do {
        p += 1;
    } while (p[1] == 0x2FU);
}
uint8_t* a_bytes = reinterpret_cast<uint8_t*>(arg0);
uint16_t* q = p + 1;
*reinterpret_cast<uint32_t*>(a_bytes) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
*reinterpret_cast<uint32_t*>(a_bytes + 4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
*reinterpret_cast<uint32_t*>(a_bytes + 8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(q));
if (p[1] != 0x2FU) {
    return nullptr;
}
for (;;) {
    uint32_t handle = *reinterpret_cast<uint32_t*>(a_bytes + 8);
    uint16_t* r = reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(handle));
    r += 1;
    *reinterpret_cast<uint32_t*>(a_bytes + 8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r));
    if (*r != 0x2FU) {
        break;
    }
}
return nullptr;
}
