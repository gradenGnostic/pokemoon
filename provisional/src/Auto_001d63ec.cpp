// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_00232050(void);
extern uint32_t FUN_0017c144(const void*);
extern void FUN_00247bcc(void*, uint8_t*, uint32_t);
extern void FUN_00577964(uint8_t*, const uint8_t*, const uint8_t*, uintptr_t);
extern void FUN_0017c760(uint8_t*);
extern void* FUN_001e4908(uint8_t*);
extern void FUN_001823e0(uint8_t*);
extern void FUN_001d6544(void);
extern uint32_t DAT_001d6540;
extern "C" uint32_t Auto_001d63ec(void* arg0) __asm__("Auto_001d63ec");
extern "C" uint32_t Auto_001d63ec(void* arg0) {
uint8_t* const base = static_cast<uint8_t*>(arg0);
alignas(8) uint8_t local[0x14];
auto load32 = [](const uint8_t* p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store32 = [](uint8_t* p, uint32_t v) {
    p[0] = (uint8_t)(v & 0xFFu);
    p[1] = (uint8_t)((v >> 8) & 0xFFu);
    p[2] = (uint8_t)((v >> 16) & 0xFFu);
    p[3] = (uint8_t)((v >> 24) & 0xFFu);
};
auto ptr32 = [](uint32_t v) -> uint8_t* {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
};
auto invokeVtable = [&](uint8_t* obj, uint32_t off) {
    uint32_t vtbl = load32(obj);
    const uint8_t* v = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(vtbl));
    uint32_t fnAddr = load32(v + off);
    void (*fn)(void*) = reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(fnAddr));
    fn(obj);
};
uint8_t* gm = FUN_00232050();
uint32_t vobj = 0u;
if (gm != nullptr) {
    vobj = load32(gm + 0xc);
}
uint8_t* slot = ptr32(vobj + 0x50u);
invokeVtable(slot, 8u);
uint32_t p68w = load32(base + 0x68);
uint8_t* p68 = ptr32(p68w);
if (FUN_0017c144(p68) == 0u) {
    invokeVtable(slot, 0xcu);
    return 0u;
}
store32(base + 0xd0, load32(p68 + 0x44));
gm = FUN_00232050();
uint32_t vobj2 = 0u;
if (gm != nullptr) {
    vobj2 = load32(gm + 0xc);
}
FUN_00247bcc(reinterpret_cast<void*>(static_cast<uintptr_t>(vobj2)), base, 0u);
if (base[0x80] != 2u) {
    gm = FUN_00232050();
    uint32_t g10w = load32(gm + 0x10);
    const uint8_t* g10 = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(g10w));
    store32(local + 0, load32(base + 0xd0));
    store32(local + 4, load32(base + 0xb4));
    FUN_00577964(local + 8, g10 + 0x3c, local, reinterpret_cast<uintptr_t>(g10 + 0x3c));
}
FUN_0017c760(base + 0xd8);
void* resPtr = FUN_001e4908(base + 0xd8);
uint32_t res = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resPtr));
store32(base + 0x138, res);
if (res != 0u) {
    gm = FUN_00232050();
    uint32_t g10w2 = load32(gm + 0x10);
    const uint8_t* g10b = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(g10w2));
    uint32_t d0 = load32(base + 0xd0);
    uint32_t v11c = load32(base + 0x11c);
    store32(local + 0, d0);
    store32(local + 4, v11c);
    FUN_00577964(local + 8, g10b + 0x3c, local, static_cast<uintptr_t>(v11c));
}
uint32_t r7base = load32(reinterpret_cast<const uint8_t*>(&DAT_001d6540));
const uint8_t* r7 = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(r7base)) + 0xa8u;
uint32_t s16 = load32(r7);
uint32_t s17 = load32(r7 + 4);
FUN_001823e0(local);
store32(base + 0x40, load32(local + 0));
store32(base + 0x44, load32(local + 4));
store32(base + 0x50, s16);
store32(base + 0x54, s17);
uint32_t cb = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&FUN_001d6544));
store32(base + 0x58, cb);
invokeVtable(slot, 0xcu);
return 1u;
}
