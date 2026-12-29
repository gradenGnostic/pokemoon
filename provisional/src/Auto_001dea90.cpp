// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_001deb58[];
extern "C" void Auto_001dea90(void* arg0, void* arg1) __asm__("Auto_001dea90");
extern "C" void Auto_001dea90(void* arg0, void* arg1) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0);
if (g_001deb58[5] == 0u) return;
void** sub = reinterpret_cast<void**>(o + 0x18);
void** vt0 = *reinterpret_cast<void***>(sub);
reinterpret_cast<void(*)(void*)>(vt0[2])(sub);
void* target = arg1;
void* cur = *reinterpret_cast<void**>(o + 0x08);
void* end = *reinterpret_cast<void**>(o + 0x10);
while (cur != end) {
    if (cur == target) {
        void* next = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x04);
        void* prev = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x08);
        if (prev != nullptr) {
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(prev) + 0x04) = next;
        }
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x08) = nullptr;
        if (next != nullptr) {
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(next) + 0x08) = prev;
        }
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x04) = nullptr;
        void* head = *reinterpret_cast<void**>(o + 0x08);
        if (head == cur) {
            *reinterpret_cast<void**>(o + 0x08) = next;
        }
        void* tail = *reinterpret_cast<void**>(o + 0x0c);
        if (tail == cur) {
            *reinterpret_cast<void**>(o + 0x0c) = prev;
        }
        uint32_t sz = *reinterpret_cast<uint32_t*>(o + 0x14);
        *reinterpret_cast<uint32_t*>(o + 0x14) = sz - 1u;
        cur = next;
    } else {
        cur = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x04);
    }
}
void** vt1 = *reinterpret_cast<void***>(sub);
reinterpret_cast<void(*)(void*)>(vt1[3])(sub);
}
