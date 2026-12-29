// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0025bdd4() __asm__("_ZN2nn3snd3CTR18SendParameterToDspEv");
extern "C" void Auto_0025bdd4() {
uint32_t* r4 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x25BE64))));
uint32_t* counter = r4 + 5;
__atomic_fetch_add(counter, 1u, __ATOMIC_SEQ_CST);
uint8_t* r5 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x25BE68))));
int8_t b1 = *reinterpret_cast<int8_t*>(r5 + 1);
int8_t b3 = *reinterpret_cast<int8_t*>(r5 + 3);
if (b1 != 0 || b3 != 0) {
    r5[5] = 2u;
} else {
    if (r5[5] != 0u) {
        reinterpret_cast<void(*)()>(static_cast<uintptr_t>(0x25B1A0))();
    }
    uint8_t* g0 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x25BE6C))));
    r5[4] = static_cast<uint8_t>(*reinterpret_cast<int8_t*>(g0 + 0xC0));
    uint8_t* g1 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x25BE70))));
    reinterpret_cast<void(*)(uint8_t*)>(static_cast<uintptr_t>(0x25A770))(g1);
    void* g2 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x25BE64))));
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x25C588))(g2);
    r5[5] = 1u;
}
__atomic_fetch_sub(counter, 1u, __ATOMIC_SEQ_CST);
}
