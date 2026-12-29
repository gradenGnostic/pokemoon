// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050();
extern uint8_t G_001B15E4[];
extern uint8_t G_001B15E8[];
extern "C" int32_t Auto_001b1578() __asm__("Auto_001b1578");
extern "C" int32_t Auto_001b1578() {
uintptr_t self = *reinterpret_cast<uintptr_t*>(G_001B15E4);
void (**vtable)(void*) = *reinterpret_cast<void (***)(void*)>(self);
vtable[2](reinterpret_cast<void*>(self));

uintptr_t g1 = *reinterpret_cast<uintptr_t*>(G_001B15E8);
uintptr_t field64 = *reinterpret_cast<uintptr_t*>(g1 + 0x64);
if (field64 == 0) {
    void (**vtable2)(void*) = *reinterpret_cast<void (***)(void*)>(self);
    vtable2[3](reinterpret_cast<void*>(self));
    return 0;
}

int32_t value = *reinterpret_cast<int32_t*>(field64 + 4);
void* ctx = FUN_00232050();
if ((ctx != 0) && (value > 0)) {
    value = value - 1;
}
void (**vtable3)(void*) = *reinterpret_cast<void (***)(void*)>(self);
vtable3[3](reinterpret_cast<void*>(self));
return value;
}
