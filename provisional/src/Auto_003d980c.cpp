// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003d980c(void* arg0, void* arg1) __asm__("Auto_003d980c");
extern "C" void Auto_003d980c(void* arg0, void* arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
const uint8_t* other = reinterpret_cast<const uint8_t*>(arg1);

*reinterpret_cast<uint8_t*>(self + 5) = 0;
*reinterpret_cast<uint32_t*>(self + 8) = 0;

if (*reinterpret_cast<const uint8_t*>(other + 0x10) == 4) {
    for (uint32_t i = 0; i < 4; ++i) {
        void* obj = *reinterpret_cast<void**>(self + 0x10 + i * 4);
        if (obj != 0) {
            uint8_t* vtable = *reinterpret_cast<uint8_t**>(obj);
            void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(vtable + 8);
            fn(obj);
        }
    }
    return;
}

alignas(8) uint8_t local[12];
for (uint32_t i = 0; i < 12; ++i) {
    local[i] = other[0x38 + i];
}

uintptr_t (*helper_a)(void*) =
    reinterpret_cast<uintptr_t (*)(void*)>(static_cast<uintptr_t>(0x00483FB0u));
if (helper_a(static_cast<void*>(local)) != 0) {
    void* extra = *reinterpret_cast<void**>(self + 0x20);
    if (extra != 0) {
        for (uint32_t i = 0; i < 4; ++i) {
            void* obj = *reinterpret_cast<void**>(self + 0x10 + i * 4);
            if (obj != 0) {
                uint8_t* vtable = *reinterpret_cast<uint8_t**>(obj);
                void (*fn)(void*, void*) =
                    *reinterpret_cast<void (**)(void*, void*)>(vtable);
                fn(obj, reinterpret_cast<uint8_t*>(extra) + 4);
            }
        }
    }
} else {
    uintptr_t (*helper_b)(void*) =
        reinterpret_cast<uintptr_t (*)(void*)>(static_cast<uintptr_t>(0x001D1E58u));
    uintptr_t value = helper_b(static_cast<void*>(local));
    for (uint32_t i = 0; i < 4; ++i) {
        void* obj = *reinterpret_cast<void**>(self + 0x10 + i * 4);
        if (obj != 0) {
            uint8_t* vtable = *reinterpret_cast<uint8_t**>(obj);
            void (*fn)(void*, void*, uintptr_t) =
                *reinterpret_cast<void (**)(void*, void*, uintptr_t)>(vtable + 4);
            fn(obj, static_cast<void*>(local), value);
        }
    }
}
}
