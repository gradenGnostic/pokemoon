// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_002c0710(uint32_t* arg0) __asm__("Auto_002c0710");
extern "C" uint32_t* Auto_002c0710(uint32_t* arg0) {
uint8_t* self = static_cast<uint8_t*>(static_cast<void*>(arg0));
const uint32_t vtable0 = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002C07F0)));
*reinterpret_cast<uint32_t*>(self + 0x44) = vtable0 + 0x30;
*reinterpret_cast<uint32_t*>(self) = vtable0;
if (*reinterpret_cast<uint8_t*>(self + 0x50) != 0) {
    *reinterpret_cast<uint8_t*>(self + 0x52) = 1;
    uint32_t i = 0;
    uint32_t count = *reinterpret_cast<uint32_t*>(self + 0x220);
    while (i < count) {
        uint8_t* entry = self + 968u * i;
        uint32_t ptr = *reinterpret_cast<uint32_t*>(entry + 0x228);
        if (ptr != 0) {
            uint32_t alloc = *reinterpret_cast<uint32_t*>(self + 0x64);
            reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(0x002BCA64))(reinterpret_cast<void*>(alloc), reinterpret_cast<void*>(ptr));
            *reinterpret_cast<uint32_t*>(entry + 0x228) = 0;
        }
        count = *reinterpret_cast<uint32_t*>(self + 0x220);
        ++i;
        if (!(count > i)) break;
    }
    i = 0;
    count = *reinterpret_cast<uint32_t*>(self + 0x220);
    while (i < count) {
        uint8_t* entry = self + 968u * i;
        uint32_t ptr2 = *reinterpret_cast<uint32_t*>(entry + 0x22C);
        if (ptr2 != 0) {
            reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x002B9168))(reinterpret_cast<void*>(ptr2));
            *reinterpret_cast<uint32_t*>(entry + 0x22C) = 0;
        }
        count = *reinterpret_cast<uint32_t*>(self + 0x220);
        ++i;
        if (!(count > i)) break;
    }
    *reinterpret_cast<uint32_t*>(self + 0x64) = 0;
    *reinterpret_cast<uint8_t*>(self + 0x0C) = 0;
    *reinterpret_cast<uint8_t*>(self + 0x50) = 0;
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x00107588))(static_cast<void*>(arg0));
}
const uint32_t vtable1 = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002C07F4)));
*reinterpret_cast<uint32_t*>(self) = vtable1;
return arg0;
}
