// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00357cd8(void*);
void FUN_0030181c(void*);
extern uint32_t DAT_002ee3c4;
extern "C" void Auto_002ee310(void* arg0) __asm__("Auto_002ee310");
extern "C" void Auto_002ee310(void* arg0) {
uint8_t* o = static_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(o) = DAT_002ee3c4;
void* p28 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(o + 0x28)));
if (p28 != 0) {
    uint8_t* vt = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(p28))));
    uint32_t dfn = *reinterpret_cast<uint32_t*>(vt + 4);
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(dfn))(p28);
    *reinterpret_cast<uint32_t*>(o + 0x28) = 0u;
}
uint32_t count = *reinterpret_cast<uint32_t*>(o + 0x18);
for (uint32_t i = 0u; i < count; ++i) {
    uint8_t* arr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(o + 0x10)));
    void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arr + i * 4u)));
    if (elem == 0) continue;
    uint8_t* evt = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(elem))));
    uint32_t efn = *reinterpret_cast<uint32_t*>(evt + 4);
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(efn))(elem);
    *reinterpret_cast<uint32_t*>(arr + i * 4u) = 0u;
}
void* arr = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(o + 0x10)));
FUN_00357cd8(arr);
FUN_0030181c(o);
}
