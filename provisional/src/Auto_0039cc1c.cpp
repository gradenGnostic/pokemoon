// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_004a5d00(const uint8_t*);
extern void FUN_0010f86c(void*, uintptr_t);
extern float FUN_004a58f8(uint8_t*, uint32_t, uint32_t);
extern const float LITERAL_0039CD68;
extern "C" void Auto_0039cc1c(void* arg0) __asm__("Auto_0039cc1c");
extern "C" void Auto_0039cc1c(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
if (*reinterpret_cast<uint32_t*>(self + 0xf0u) == 0u) {
    uint8_t* f8 = *reinterpret_cast<uint8_t**>(self + 0xf8u);
    uint32_t count = *reinterpret_cast<uint32_t*>(self + 0x70u);
    if (count != 0u) {
        for (uint32_t i = 0u; i < 0xeu; ++i) {
            uint8_t* r6 = f8 + static_cast<uintptr_t>(i) * 0xd8u;
            uintptr_t v;
            if (FUN_004a5d00(r6 + 0x114u) != 0u) {
                v = *reinterpret_cast<uintptr_t*>(r6 + 0x118u);
            } else {
                v = 0u;
            }
            FUN_0010f86c(*reinterpret_cast<void**>(self + 0x24u), v);
        }
    } else {
        uintptr_t v = *reinterpret_cast<uintptr_t*>(f8 + 4u);
        FUN_0010f86c(*reinterpret_cast<void**>(self + 0x24u), v);
    }
    *reinterpret_cast<uint32_t*>(self + 0xf0u) = 1u;
}
uint8_t* cb = *reinterpret_cast<uint8_t**>(self + 0xf4u);
if (cb != 0) {
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(cb);
    uint8_t* f8obj = *reinterpret_cast<uint8_t**>(self + 0xf8u);
    uintptr_t arg = *reinterpret_cast<uintptr_t*>(f8obj + 4u);
    void (**fn)(uint8_t*, uintptr_t) = reinterpret_cast<void (**)(uint8_t*, uintptr_t)>(vtable + 0x10u);
    (*fn)(cb, arg);
    *reinterpret_cast<uint8_t**>(self + 0xf4u) = 0;
}
uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 0xf8u);
if (obj != 0) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    uint32_t (*query)(uint8_t*) = *reinterpret_cast<uint32_t (**)(uint8_t*)>(vt + 0x58u);
    uint32_t result = (*query)(obj);
    obj = *reinterpret_cast<uint8_t**>(self + 0xf8u);
    vt = *reinterpret_cast<uint8_t**>(obj);
    void (*setFlag)(uint8_t*, uint32_t) = *reinterpret_cast<void (**)(uint8_t*, uint32_t)>(vt + 0x54u);
    (*setFlag)(obj, 1u);
    if (result == 0u) {
        obj = *reinterpret_cast<uint8_t**>(self + 0xf8u);
        float saved = FUN_004a58f8(obj, 0u, 0x1fu);
        obj = *reinterpret_cast<uint8_t**>(self + 0xf8u);
        vt = *reinterpret_cast<uint8_t**>(obj);
        void (*setValue)(uint8_t*, uint32_t, uint32_t, float) = *reinterpret_cast<void (**)(uint8_t*, uint32_t, uint32_t, float)>(vt + 0x48u);
        (*setValue)(obj, 0u, 0x1fu, LITERAL_0039CD68);
        obj = *reinterpret_cast<uint8_t**>(self + 0xf8u);
        vt = *reinterpret_cast<uint8_t**>(obj);
        void (*apply)(uint8_t*, uint32_t) = *reinterpret_cast<void (**)(uint8_t*, uint32_t)>(vt + 0x1cu);
        (*apply)(obj, 0x1fu);
        obj = *reinterpret_cast<uint8_t**>(self + 0xf8u);
        vt = *reinterpret_cast<uint8_t**>(obj);
        setValue = *reinterpret_cast<void (**)(uint8_t*, uint32_t, uint32_t, float)>(vt + 0x48u);
        (*setValue)(obj, 0u, 0x1fu, saved);
    }
}
*reinterpret_cast<uint32_t*>(self + 0xe8u) = 0u;
}
