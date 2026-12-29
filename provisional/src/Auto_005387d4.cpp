// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_005388C8;
extern void* DAT_005388CC;
extern void* DAT_005388D0;
extern void* DAT_005388D4;
extern void* DAT_005388D8;
extern void FUN_00146c30(void*, void*, uint32_t, uint32_t, uint32_t, void*, uint32_t);
extern "C" uint32_t* Auto_005387d4(uint32_t* arg0, int32_t arg1) __asm__("Auto_005387d4");
extern "C" uint32_t* Auto_005387d4(uint32_t* arg0, int32_t arg1) {
if (arg1 == 0) {
    void* t0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg0)));
    FUN_00146c30(t0, DAT_005388D0, 0u, 0u, 0x75u, DAT_005388CC, 0x33u);
    return static_cast<uint32_t*>(DAT_005388D0);
} else if (arg0[2] == 6u) {
    void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x28)));
    if (p == 0) {
        void* t0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg0)));
        FUN_00146c30(t0, DAT_005388D4, 4u, 0u, 0x75u, DAT_005388CC, 0x47u);
        return static_cast<uint32_t*>(DAT_005388D4);
    }
    uint32_t cbValue = *reinterpret_cast<uint32_t*>((uint8_t*)p + 0x18);
    if (cbValue == 0u) {
        void* t0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg0)));
        FUN_00146c30(t0, DAT_005388D8, 5u, 0u, 0x75u, DAT_005388CC, 0x51u);
        return static_cast<uint32_t*>(DAT_005388D8);
    }
    auto cb = reinterpret_cast<uint32_t*(*)(void*, int32_t, uint32_t)>(static_cast<uintptr_t>(cbValue));
    return cb(arg0, arg1, 1u);
} else {
    void* t0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg0)));
    FUN_00146c30(t0, DAT_005388C8, 2u, 0u, 0x75u, DAT_005388CC, 0x3du);
    return static_cast<uint32_t*>(DAT_005388C8);
}
}
