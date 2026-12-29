// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00535bd8(void* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint32_t* arg5) __asm__("Auto_00535bd8");
extern "C" uint32_t* Auto_00535bd8(void* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint32_t* arg5) {
uint32_t* out = arg5;
*out = 0u;
if (arg1 != nullptr) {
    uint32_t local;
    void* obj = arg0;
    uint32_t* (*fn1)(void*, uint32_t*, int32_t, int32_t, uint32_t, uint32_t*) = reinterpret_cast<uint32_t* (*)(void*, uint32_t*, int32_t, int32_t, uint32_t, uint32_t*)>(static_cast<uintptr_t>(0x00534468));
    uint32_t* r = fn1(obj, arg1, arg2, arg3, 0u, &local);
    if (r != nullptr) return r;
    if (local != 0u) {
        if ((local & 0x10u) == 0u) *out = 1u;
        else *out = 2u;
    }
    return nullptr;
} else {
    void* obj24 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0) + 0x24)));
    void* local_ptr = nullptr;
    uint32_t* constA = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00535C8C))));
    uint32_t* constB = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00535C90))));
    uint32_t* (*fn2)(void*, int32_t, int32_t, uint32_t, void**, uint32_t) = reinterpret_cast<uint32_t* (*)(void*, int32_t, int32_t, uint32_t, void**, uint32_t)>(static_cast<uintptr_t>(0x00146778));
    if (fn2(obj24, arg2, arg3, 0u, &local_ptr, 0u) != nullptr) return constA;
    if (local_ptr != nullptr) {
        uint32_t v = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(local_ptr) + 8);
        if (v == 0x100u) {
            *out = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(local_ptr) + 0x10);
            return nullptr;
        }
    }
    return constB;
}
}
