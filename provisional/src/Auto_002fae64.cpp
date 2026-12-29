// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t helper_35BE88(uint32_t, uint32_t, uint32_t, uint32_t);
extern void helper_306D74(uintptr_t, uintptr_t, uint32_t, uint32_t);
extern void helper_306C8C(uintptr_t, uint32_t, void*, uintptr_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern uintptr_t helper_306E2C(uintptr_t, uintptr_t);
extern void* helper_3BFB9C(uint32_t);
extern "C" uint32_t Auto_002fae64(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_002fae64");
extern "C" uint32_t Auto_002fae64(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint32_t mode = arg2;
if (self[4] != 0 || self[5] != 0) {
    return helper_35BE88(0u, 0u, 0u, 0u);
}
self[5] = 1;
*reinterpret_cast<void**>(self + 0x18) = arg1;
self[6] = static_cast<uint8_t>(mode);
uint8_t* arg1_bytes = reinterpret_cast<uint8_t*>(arg1);
void* object = *reinterpret_cast<void**>(arg1_bytes + 8);
helper_306D74(static_cast<uintptr_t>(0x81u), reinterpret_cast<uintptr_t>(object), 1u, 0xffu);
if (mode == 0u || mode == 2u) {
    object = *reinterpret_cast<void**>(arg1_bytes + 8);
    helper_306C8C(static_cast<uintptr_t>(0x81u), 1u, self + 8, reinterpret_cast<uintptr_t>(object), 0u, 0x80u, 0xffu, 0u, 0u);
}
if (mode == 1u || mode == 2u) {
    object = *reinterpret_cast<void**>(arg1_bytes + 8);
    helper_306C8C(static_cast<uintptr_t>(0x81u), 0u, self + 0xc, reinterpret_cast<uintptr_t>(object), 0u, 0x80u, 0xffu, 0u, 0u);
}
object = *reinterpret_cast<void**>(arg1_bytes + 8);
uintptr_t result = helper_306E2C(static_cast<uintptr_t>(0x81u), reinterpret_cast<uintptr_t>(object));
if (mode == 1u || mode == 2u) {
    void* buffer = helper_3BFB9C(0x0au);
    *reinterpret_cast<void**>(self + 0x20) = buffer;
    object = *reinterpret_cast<void**>(arg1_bytes + 8);
    helper_306D74(reinterpret_cast<uintptr_t>(buffer), reinterpret_cast<uintptr_t>(object), 1u, 0xffu);
    object = *reinterpret_cast<void**>(arg1_bytes + 8);
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(object);
    uintptr_t (*method)(void*) = *reinterpret_cast<uintptr_t (**)(void*)>(vtable + 0x34);
    uintptr_t virtual_result = method(object);
    void* stored = *reinterpret_cast<void**>(self + 0x20);
    helper_306C8C(reinterpret_cast<uintptr_t>(stored), 0x20u, self + 0x1c, virtual_result, 0u, 4u, 0xffu, 0u, 0u);
    object = *reinterpret_cast<void**>(arg1_bytes + 8);
    stored = *reinterpret_cast<void**>(self + 0x20);
    result = helper_306E2C(reinterpret_cast<uintptr_t>(stored), reinterpret_cast<uintptr_t>(object));
}
return result;
}
