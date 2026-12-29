// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_005378D4;
extern void* DAT_005378D8;
extern void* DAT_005378DC;
extern void* DAT_005378E0;
extern void* DAT_005378E4;
extern void FUN_00146c30(void*, void*, uint32_t, uint32_t, uint32_t, void*, uint32_t);
extern "C" uint32_t* Auto_005377e4(uint32_t* arg0, int32_t arg1) __asm__("Auto_005377e4");
extern "C" uint32_t* Auto_005377e4(uint32_t* arg0, int32_t arg1) {
if (arg1 == 0) {
    void* t0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg0)));
    FUN_00146c30(t0, DAT_005378DC, 0u, 0u, 0x83u, DAT_005378D8, 0xcau);
    return static_cast<uint32_t*>(DAT_005378DC);
} else if (arg0[2] == 3u) {
    void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x28)));
    if (p == 0) {
        void* t0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg0)));
        FUN_00146c30(t0, DAT_005378E0, 4u, 0u, 0x83u, DAT_005378D8, 0xdeu);
        return static_cast<uint32_t*>(DAT_005378E0);
    }
    uint32_t cbValue = *reinterpret_cast<uint32_t*>((uint8_t*)p + 0x20);
    if (cbValue == 0u) {
        void* t0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg0)));
        FUN_00146c30(t0, DAT_005378E4, 5u, 0u, 0x83u, DAT_005378D8, 0xe8u);
        return static_cast<uint32_t*>(DAT_005378E4);
    }
    auto cb = reinterpret_cast<uint32_t*(*)(void*, int32_t)>(static_cast<uintptr_t>(cbValue));
    return cb(arg0, arg1);
} else {
    void* t0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg0)));
    FUN_00146c30(t0, DAT_005378D4, 2u, 0u, 0x83u, DAT_005378D8, 0xd4u);
    return static_cast<uint32_t*>(DAT_005378D4);
}
}
