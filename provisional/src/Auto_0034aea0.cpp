// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* PTR_0034AFDC;
extern uint8_t* FUN_0034f104(void);
extern uint8_t* FUN_0034798c(uint8_t*, uint8_t*);
extern uint32_t FUN_0051febc(void);
extern "C" void* Auto_0034aea0(uint32_t arg0, uint8_t* arg1, uint8_t arg2) __asm__("Auto_0034aea0");
extern "C" void* Auto_0034aea0(uint32_t arg0, uint8_t* arg1, uint8_t arg2) {
auto load32 = [](const uint8_t* p) -> uint32_t {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
};
auto store32 = [](uint8_t* p, uint32_t v) {
    p[0] = static_cast<uint8_t>(v & 0xffu);
    p[1] = static_cast<uint8_t>((v >> 8) & 0xffu);
    p[2] = static_cast<uint8_t>((v >> 16) & 0xffu);
    p[3] = static_cast<uint8_t>((v >> 24) & 0xffu);
};
uint8_t ctx[0x20];
ctx[0] = 0u;
ctx[8] = 0u;
ctx[0x1c] = 0u;
ctx[0x1d] = 0u;
if (load32(arg1 + 0x11c) != 0u) {
    ctx[0] = 2u;
    store32(ctx + 0x14, 1u);
    store32(ctx + 0x18, load32(arg1 + 0x10c));
} else if (load32(arg1 + 0x120) != 0u) {
    ctx[0] = 1u;
    store32(ctx + 0x18, 1u);
    store32(ctx + 0x14, load32(arg1 + 0x10c));
} else {
    store32(ctx + 0x14, 1u);
    store32(ctx + 0x18, load32(arg1 + 0x10c));
}
store32(ctx + 0x04, 0x00020000u);
ctx[8] = arg2;
store32(ctx + 0x0c, load32(arg1 + 0x110));
store32(ctx + 0x10, load32(arg1 + 0x114));
ctx[0x1c] = arg1[0x118];
*PTR_0034AFDC = *PTR_0034AFDC + 1u;
uint8_t* manager = FUN_0034f104();
uint32_t vtable_addr = load32(manager);
uint32_t method_addr = load32(reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(vtable_addr)) + 8);
uint8_t* raw = (reinterpret_cast<uint8_t* (*)(uint8_t*, uint32_t)>(static_cast<uintptr_t>(method_addr)))(manager, 0x54u);
uint8_t* object = nullptr;
if (raw != nullptr) {
    object = FUN_0034798c(raw, ctx);
}
uint32_t count = load32(arg1 + 0x10c);
if (count != 0u) {
    uint32_t i = 0u;
    do {
        uint32_t obj_vtable_addr = load32(object);
        uint32_t obj_method_addr = load32(reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(obj_vtable_addr)) + 8);
        uint32_t entry = load32(arg1 + 0x0c + i * 4u);
        (reinterpret_cast<void (*)(uint8_t*, uint32_t, uint32_t)>(static_cast<uintptr_t>(obj_method_addr)))(object, entry, i);
        count = load32(arg1 + 0x10c);
        ++i;
    } while (count > i);
}
(void)FUN_0051febc();
return reinterpret_cast<int*>(object);
}
