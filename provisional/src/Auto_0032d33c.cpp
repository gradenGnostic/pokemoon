// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0032d33c(void* arg0) __asm__("Auto_0032d33c");
extern "C" void* Auto_0032d33c(void* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
if (*reinterpret_cast<uint32_t*>(base + 0x9c) != 0u) {
    uint32_t i = 0u;
    do {
        uint8_t* p = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(base + 0x8c) + i * 4u);
        uint8_t* a = *reinterpret_cast<uint8_t**>(p);
        uint8_t* b = *reinterpret_cast<uint8_t**>(a);
        if (b != 0) {
            uint8_t* c = *reinterpret_cast<uint8_t**>(b);
            void (*fn)(uint8_t*) = *reinterpret_cast<void (**)(uint8_t*)>(c + 4);
            fn(b);
        }
        ++i;
    } while (*reinterpret_cast<uint32_t*>(base + 0x9c) > i);
}
uint32_t aligned = 0u;
uint32_t n = *reinterpret_cast<uint32_t*>(base + 0x9c);
if (n != 0u) {
    aligned = n & 1u;
    if (n > aligned) {
        do {
            aligned += 2u;
        } while (n > aligned);
    }
}
(void)aligned;
uint8_t* items = *reinterpret_cast<uint8_t**>(base + 0x84);
uint32_t idx = 0u;
while (*reinterpret_cast<uint32_t*>(base + 0x90) > idx) {
    uint8_t* nodes = *reinterpret_cast<uint8_t**>(base + 0x88);
    uintptr_t nodeAddr = reinterpret_cast<uintptr_t>(nodes) + static_cast<uintptr_t>(idx) * 16u;
    *reinterpret_cast<uint8_t**>(nodeAddr) = items + idx * 4u;
    *reinterpret_cast<uint8_t**>(nodeAddr + 8u) = 0;
    *reinterpret_cast<uint8_t**>(nodeAddr + 4u) = reinterpret_cast<uint8_t*>(nodeAddr - static_cast<uintptr_t>(16u));
    if (*reinterpret_cast<uint32_t*>(base + 0x90) > idx + 1u) {
        *reinterpret_cast<uint8_t**>(nodeAddr + 8u) = reinterpret_cast<uint8_t*>(nodeAddr + static_cast<uintptr_t>(16u));
    }
    *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(base + 0x8c) + idx * 4u) = 0;
    ++idx;
}
uint8_t* result = *reinterpret_cast<uint8_t**>(base + 0x88);
*reinterpret_cast<uint32_t*>(base + 0x98) = 0u;
*reinterpret_cast<uint8_t**>(base + 0x94) = result;
*reinterpret_cast<uint32_t*>(base + 0x9c) = 0u;
return result;
}
