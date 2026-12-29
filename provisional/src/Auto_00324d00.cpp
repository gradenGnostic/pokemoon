// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00324d00(void* arg0, void* arg1) __asm__("Auto_00324d00");
extern "C" void Auto_00324d00(void* arg0, void* arg1) {
void* head = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x50);
if (head != 0) {
    void* cur = head;
    void* nxt;
    if (cur != arg1) {
        nxt = *reinterpret_cast<void**>(static_cast<uint8_t*>(cur) + 0xb0);
        if (nxt != 0) {
            for (;;) {
                if (nxt == arg1) {
                    void* n2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg1) + 0xb0);
                    *reinterpret_cast<void**>(static_cast<uint8_t*>(cur) + 0xb0) = n2;
                    break;
                }
                cur = nxt;
                nxt = *reinterpret_cast<void**>(static_cast<uint8_t*>(nxt) + 0xb0);
                if (nxt == 0) break;
            }
        }
    } else {
        nxt = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg1) + 0xb0);
        *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x50) = nxt;
    }
    *reinterpret_cast<void**>(static_cast<uint8_t*>(arg1) + 0xac) = 0;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(arg1) + 0xb0) = 0;
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0) + 0x54) = 1u;
    void* p = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x48);
    while (p != 0) {
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(p) + 0x54) = 1u;
        p = *reinterpret_cast<void**>(static_cast<uint8_t*>(p) + 0x48);
    }
}
}
