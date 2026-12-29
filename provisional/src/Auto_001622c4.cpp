// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001622c4(void* arg0) __asm__("Auto_001622c4");
extern "C" void Auto_001622c4(void* arg0) {
uint32_t* self = static_cast<uint32_t*>(arg0);
*self = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x001623c8)));
uint8_t* r8 = static_cast<uint8_t*>(arg0) + 0x100;
auto dealloc = reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x00358090));
for (uint32_t r7 = 0; r7 < 0x20; ++r7) {
    uint8_t* base = r8 + r7 * 60;
    uint8_t* r6 = base + 4;
    uint32_t cap = *reinterpret_cast<uint32_t*>(base + 8);
    if (cap != 0) {
        uint8_t* arr = *reinterpret_cast<uint8_t**>(r6);
        for (uint32_t r5 = 0; r5 < cap; ++r5) {
            uint8_t* r4 = arr + r5 * 44;
            void* p = *reinterpret_cast<void**>(r4 + 0);
            if (p != nullptr) { dealloc(p); *reinterpret_cast<void**>(r4 + 0) = nullptr; }
            p = *reinterpret_cast<void**>(r4 + 8);
            if (p != nullptr) { dealloc(p); *reinterpret_cast<void**>(r4 + 8) = nullptr; }
            p = *reinterpret_cast<void**>(r4 + 16);
            if (p != nullptr) { dealloc(p); *reinterpret_cast<void**>(r4 + 16) = nullptr; }
            p = *reinterpret_cast<void**>(r4 + 28);
            if (p != nullptr) { dealloc(p); *reinterpret_cast<void**>(r4 + 28) = nullptr; }
            p = *reinterpret_cast<void**>(r4 + 32);
            if (p != nullptr) { dealloc(p); *reinterpret_cast<void**>(r4 + 32) = nullptr; }
        }
    }
    void* arrp = *reinterpret_cast<void**>(r6);
    if (arrp != nullptr) { dealloc(arrp); *reinterpret_cast<void**>(r6) = nullptr; }
    reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(0x00162814))(r8, r6);
}
void* a = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x002c7890))(static_cast<uint8_t*>(arg0) + 0x64);
void* b = static_cast<uint8_t*>(a) - 0x2c;
void* c = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x0057e460))(b);
void* d = static_cast<uint8_t*>(c) - 0x38;
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x00336e6c))(d);
}
