// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0017a570(uint32_t size);
void *FUN_001c9220(void *obj);
extern void *PTR_001c1568;
extern void *PTR_001c156c;
extern void *PTR_001c1570;
extern "C" void Auto_001c1464(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001c1464");
extern "C" void Auto_001c1464(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void *node;
if (arg3 != 0) {
    node = FUN_0017a570(0x18u);
    if (node != 0) {
        node = FUN_001c9220(node);
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(node) + 0xC) = 0;
        *reinterpret_cast<void **>(node) = PTR_001c1568;
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(node) + 0x14) = arg2;
    }
} else {
    node = FUN_0017a570(0x10u);
    if (node != 0) {
        node = FUN_001c9220(node);
        *reinterpret_cast<void **>(node) = PTR_001c156c;
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(node) + 0xC) = arg2;
    }
}
void **slot = reinterpret_cast<void **>(arg1);
if (*slot == 0) {
    *slot = node;
    return;
}
uint32_t packed = ((arg2 & 0x3FFu) << 22) | 1u;
if (arg3 == 0) {
    void *existing = *slot;
    uint8_t *vtbl = reinterpret_cast<uint8_t *>(*reinterpret_cast<void **>(existing));
    typedef int32_t (*VFunc)(void *, void *);
    VFunc fn = *reinterpret_cast<VFunc *>(vtbl + 0xC);
    int32_t result = fn(existing, &packed);
    if (result != 0) {
        if (node != 0) {
            uint8_t *nodeVtbl = reinterpret_cast<uint8_t *>(*reinterpret_cast<void **>(node));
            typedef void (*DtorFunc)(void *);
            DtorFunc dtor = *reinterpret_cast<DtorFunc *>(nodeVtbl + 4);
            dtor(node);
        }
        return;
    }
}
void *wrapper = FUN_0017a570(0x14u);
if (wrapper != 0) {
    void *old = *slot;
    wrapper = FUN_001c9220(wrapper);
    *reinterpret_cast<void **>(wrapper) = PTR_001c1570;
    *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(wrapper) + 0xC) = node;
    *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(wrapper) + 0x10) = old;
}
*slot = wrapper;
}
