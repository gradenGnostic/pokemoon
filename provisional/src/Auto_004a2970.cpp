// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_004a2970(void* arg0, int32_t arg1) __asm__("Auto_004a2970");
extern "C" void* Auto_004a2970(void* arg0, int32_t arg1) {
void** rootSlot = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x1430);
void* root = *rootSlot;
void* cur = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(root) + 8);
if (cur == root) return nullptr;
int32_t idx = 0;
while (true) {
    if (arg1 == idx) {
        return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x18);
    }
    void* left = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0xc);
    if (left != nullptr) {
        cur = left;
        while (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x8) != nullptr) {
            cur = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x8);
        }
    } else {
        void* parent = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x4);
        void* grand = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(parent) + 0xc);
        if (cur == grand) {
            do {
                cur = parent;
                parent = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x4);
                grand = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(parent) + 0xc);
            } while (cur == grand);
        }
        void* curChild = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0xc);
        if (curChild != parent) cur = parent;
    }
    root = *rootSlot;
    ++idx;
    if (cur == root) return nullptr;
}
}
