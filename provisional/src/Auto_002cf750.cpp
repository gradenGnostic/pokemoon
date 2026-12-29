// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*VoidPtrFn)(void *);
typedef void (*LoopCallbackFn)(void *, void *, uint32_t, int32_t);
extern "C" void Auto_002cf750(void* arg0) __asm__("Auto_002cf750");
extern "C" void Auto_002cf750(void* arg0) {
uint8_t *self = static_cast<uint8_t *>(arg0);
uint8_t *p = *reinterpret_cast<uint8_t **>(self + 4);
float base_f = *reinterpret_cast<float *>(p + 0x18);
int16_t off_start = *reinterpret_cast<int16_t *>(p + 0x28);
int16_t off_end = *reinterpret_cast<int16_t *>(p + 0x2a);
float step = *reinterpret_cast<float *>(p + 0x24);
float acc = *reinterpret_cast<float *>(p + 0x1c);
int32_t base = static_cast<int32_t>(base_f);
int32_t start = base + static_cast<int32_t>(off_start);
int32_t end = base + static_cast<int32_t>(off_end);
acc = acc + static_cast<float>(off_start) * step;
if (start < 0) {
    int32_t old_start = start;
    start = 0;
    acc = acc - static_cast<float>(old_start) * step;
}
uint32_t count = *reinterpret_cast<uint32_t *>(p + 0x0c);
float constant_value = 1.0f;
uint32_t i = 0;
while (i < count) {
    p = *reinterpret_cast<uint8_t **>(self + 4);
    uint32_t offset = (i * 7u) * 4u;
    uint8_t *arr = *reinterpret_cast<uint8_t **>(p + 8);
    uint8_t *b = *reinterpret_cast<uint8_t **>(arr + offset);
    uint32_t v20 = *reinterpret_cast<uint32_t *>(p + 0x20);
    *reinterpret_cast<float *>(b + 0x1c) = acc;
    *reinterpret_cast<uint32_t *>(b + 0x20) = v20;
    *reinterpret_cast<float *>(b + 0x24) = constant_value;
    uint8_t flags = *reinterpret_cast<uint8_t *>(b + 0x44);
    flags = static_cast<uint8_t>((flags & 0xEFu) | 0x10u);
    *reinterpret_cast<uint8_t *>(b + 0x44) = flags;
    uint16_t limit = *reinterpret_cast<uint16_t *>(p + 0x10);
    if (static_cast<int32_t>(limit) > start && start <= end) {
        uint8_t f = *reinterpret_cast<uint8_t *>(b + 0x44);
        f = static_cast<uint8_t>((f & 0xFEu) | 1u);
        *reinterpret_cast<uint8_t *>(b + 0x44) = f;
        uint8_t *cb = *reinterpret_cast<uint8_t **>(self + 8);
        uint8_t *cb_vtable = *reinterpret_cast<uint8_t **>(cb);
        LoopCallbackFn cb_fn = *reinterpret_cast<LoopCallbackFn *>(cb_vtable);
        cb_fn(cb, arr, i, start);
    } else {
        uint8_t f = *reinterpret_cast<uint8_t *>(b + 0x44);
        f = static_cast<uint8_t>(f & 0xFEu);
        *reinterpret_cast<uint8_t *>(b + 0x44) = f;
    }
    ++i;
    ++start;
    p = *reinterpret_cast<uint8_t **>(self + 4);
    acc = *reinterpret_cast<float *>(p + 0x24) + acc;
    count = *reinterpret_cast<uint32_t *>(p + 0x0c);
}
reinterpret_cast<VoidPtrFn>(static_cast<uintptr_t>(0x002D0DD0u))(arg0);
uint8_t *vtable = *reinterpret_cast<uint8_t **>(self);
VoidPtrFn vfn = *reinterpret_cast<VoidPtrFn *>(vtable + 0x1c);
vfn(arg0);
reinterpret_cast<VoidPtrFn>(static_cast<uintptr_t>(0x0010744Cu))(arg0);
reinterpret_cast<VoidPtrFn>(static_cast<uintptr_t>(0x002D1B90u))(arg0);
}
