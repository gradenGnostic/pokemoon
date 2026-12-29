// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0035eb3c(uint32_t);
extern "C" void* Auto_0033abe4(void* arg0) __asm__("Auto_0033abe4");
extern "C" void* Auto_0033abe4(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(self) = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const void*>(0x0033AC80u));
self[8] = 1;
if (self[9] == 0) {
    FUN_0035eb3c(0u);
    uint32_t r5 = 1;
    while (self[9] == 0 && r5 < 0x7ffffffeu) {
        FUN_0035eb3c(0u);
        ++r5;
    }
}
uintptr_t member = *reinterpret_cast<uintptr_t*>(self + 4);
if (member != 0) {
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(member);
    uintptr_t method = *reinterpret_cast<uintptr_t*>(vtable + 4);
    reinterpret_cast<void (*)(void*)>(method)(reinterpret_cast<void*>(member));
    *reinterpret_cast<uintptr_t*>(self + 4) = 0;
}
return arg0;
}
