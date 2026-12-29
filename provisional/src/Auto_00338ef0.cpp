// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0030181c(uint32_t*);
extern "C" void Auto_00338ef0(uint32_t* arg0) __asm__("Auto_00338ef0");
extern "C" void Auto_00338ef0(uint32_t* arg0) {
uint32_t* r4 = arg0;
uint32_t vtable = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00338F28));
uint32_t member = r4[0x138 / 4];
r4[0] = vtable;
if (member != 0u) {
    uint32_t mvtable = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(member));
    uint32_t dtor = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mvtable) + 4u);
    reinterpret_cast<void(*)(uint32_t)>(static_cast<uintptr_t>(dtor))(member);
}
FUN_0030181c(r4);
}
