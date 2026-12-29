// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_100050(void*, uint32_t, uint32_t, uint32_t);
extern void sub_108B84(void*, const void*, uint32_t);
extern "C" void Auto_0030bbf0(void* arg0) __asm__("_ZN3app4util19AppRenderingManagerC1Ev");
extern "C" void Auto_0030bbf0(void* arg0) {
uint8_t* base = static_cast<uint8_t*>(arg0);
const uint32_t vtable = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x30BD5CUL));
const uint32_t helper_arg = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x30BD60UL));
*reinterpret_cast<uint32_t*>(base) = vtable;
base[4] = 0;
uint8_t* p = static_cast<uint8_t*>(sub_100050(base + 8, helper_arg, 0x1cU, 3U));
p[0x54] = 0;
p[0x55] = 1;
for (uint32_t i = 0; i < 3; ++i) {
    uint32_t config[7] = {0U, 0x20U, 4U, 0x10U, 4U, 4U, 0U};
    sub_108B84(p + i * 0x1cU, config, 0x19U);
}
for (uint32_t i = 0; i < 54; ++i) {
    *reinterpret_cast<uint32_t*>(p + 0x58U + i * 4U) = 0;
}
}
