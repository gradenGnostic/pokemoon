// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_004a3558(void* arg0) __asm__("Auto_004a3558");
extern "C" bool Auto_004a3558(void* arg0) {
uint8_t* base = static_cast<uint8_t*>(arg0);
uint32_t t = *reinterpret_cast<uint32_t*>(base + 0x2c);
if (t != 0) {
    uint8_t* p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(t));
    t = *reinterpret_cast<uint32_t*>(p + 8);
    if (t != 0) {
        uint32_t c = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(t)) + 0xc);
        uint32_t v = *reinterpret_cast<uint32_t*>(base + 0x20);
        return c == v;
    }
}
return false;
}
