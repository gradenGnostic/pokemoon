// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002ba2a8(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002ba2a8");
extern "C" void Auto_002ba2a8(uint8_t* arg0, uint32_t arg1) {
reinterpret_cast<void (*)(uint8_t*)>(static_cast<uintptr_t>(0x002BA2FC))(arg0);
uint8_t* node = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(arg0 + 0x130));
while (node != nullptr) {
    if (*reinterpret_cast<uint8_t*>(node + 0x139) != 0u) {
        if (static_cast<int32_t>(arg1) >= 0) {
            reinterpret_cast<void (*)(uint8_t*, uint8_t)>(static_cast<uintptr_t>(0x002B2464))(node + 0x98, static_cast<uint8_t>(arg1 & 0xFFu));
        }
        reinterpret_cast<void (*)(uint8_t*)>(static_cast<uintptr_t>(0x002C28D8))(node);
    }
    node = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(node + 0x1AC));
}
}
