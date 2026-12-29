// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0039fc44(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3);
extern void* FUN_0039fb24(uint8_t arg0);
extern void FUN_003a62ec(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_0039e180(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_0039e180");
extern "C" void Auto_0039e180(uint8_t* arg0, const uint8_t* arg1) {
typedef void (*VFunc)(void*, void*);
auto load32 = [](const uint8_t* p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store32 = [](uint8_t* p, uint32_t v) -> void {
    p[0] = (uint8_t)(v & 0xffu);
    p[1] = (uint8_t)((v >> 8) & 0xffu);
    p[2] = (uint8_t)((v >> 16) & 0xffu);
    p[3] = (uint8_t)((v >> 24) & 0xffu);
};
auto load16 = [](const uint8_t* p) -> uint16_t {
    return (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
};
auto store16 = [](uint8_t* p, uint16_t v) -> void {
    p[0] = (uint8_t)(v & 0xffu);
    p[1] = (uint8_t)((v >> 8) & 0xffu);
};
if (load32(arg0 + 0xbc) != 0u) {
    return;
}
store32(arg0 + 0x28, load32(arg1 + 0x00));
arg0[0x2c] = arg1[0x04];
store32(arg0 + 0x30, load32(arg1 + 0x08));
store32(arg0 + 0x34, load32(arg1 + 0x0c));
store32(arg0 + 0x38, load32(arg1 + 0x10));
for (uint32_t i = 0u; i < 4u; ++i) {
    store32(arg0 + 0x3c + i * 4u, load32(arg1 + 0x14 + i * 4u));
}
store16(arg0 + 0x4c, load16(arg1 + 0x24));
store32(arg0 + 0xbc, 1u);
FUN_0039fc44(arg0 + 0x164, arg0, load32(arg0 + 0x1d8), load32(arg0 + 0x1dc));
void* obj = FUN_0039fb24(arg0[0x2c]);
*reinterpret_cast<void**>(arg0 + 0x160) = obj;
uint8_t* vtable = *reinterpret_cast<uint8_t**>(obj);
VFunc vfunc = *reinterpret_cast<VFunc*>(vtable + 8);
vfunc(obj, arg0 + 0x164);
store32(arg0 + 0x1d4, 0u);
FUN_003a62ec(arg0 + 0x1e8, arg0);
arg0[0x40a] = 1u;
arg0[0x40b] = 1u;
store32(arg0 + 0x40c, load32(arg1 + 0x08));
store32(arg0 + 0x410, load32(arg1 + 0x10 - 4u));
store32(arg0 + 0x414, load32(arg1 + 0x10));
for (uint32_t i = 0u; i < 3u; ++i) {
    store32(arg0 + 0x418 + i * 4u, load32(arg1 + 0x14 + i * 4u));
}
store32(arg0 + 0x424, load32(arg1 + 0x20));
store32(arg0 + 0x428, load32(arg0 + 0x40c));
store32(arg0 + 0x42c, load32(arg0 + 0x410));
store32(arg0 + 0x430, load32(arg0 + 0x414));
for (uint32_t i = 0u; i < 4u; ++i) {
    store32(arg0 + 0x440 + i * 4u, load32(arg0 + 0x418 + i * 4u));
}
}
