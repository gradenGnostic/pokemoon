// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* sub_245A60(uint8_t* object);
extern void sub_18C85C(void* out, uint8_t* object);
extern void sub_1796C8(void* out);
extern float sub_5952E8(uint64_t value);
extern void sub_18C414(uint8_t* object, void* value);
extern int32_t sub_53FAB8(void* object);
extern uint8_t g_0018C7E4[];
extern "C" void Auto_0018c674(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_0018c674");
extern "C" void Auto_0018c674(uint8_t* arg0, const uint8_t* arg1) {
auto rd32 = [](const uint8_t* q) -> uint32_t {
    return static_cast<uint32_t>(q[0]) |
           (static_cast<uint32_t>(q[1]) << 8) |
           (static_cast<uint32_t>(q[2]) << 16) |
           (static_cast<uint32_t>(q[3]) << 24);
};
auto rdptr = [&](const uint8_t* q) -> uint8_t* {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(rd32(q)));
};
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
uint8_t* sync = sub_245A60(base) + 0x50;
uint8_t* vtable_begin = rdptr(sync);
void (*enter)(void*) = reinterpret_cast<void (*)(void*)>(
    static_cast<uintptr_t>(rd32(vtable_begin + 8)));
enter(sync);
if (base[0xc4] != 0) {
    uint64_t scratch;
    sub_18C85C(&scratch, base);
    uint64_t current;
    sub_1796C8(&current);
    const uint8_t* p = reinterpret_cast<const uint8_t*>(arg1);
    uint64_t ts = static_cast<uint64_t>(rd32(p)) |
                  (static_cast<uint64_t>(rd32(p + 4)) << 32);
    float ft = sub_5952E8(ts);
    float fc = sub_5952E8(current);
    float scale = *reinterpret_cast<float*>(base + 0xc8);
    float diff = ft - fc * scale;
    int32_t sample = static_cast<int32_t>(diff);
    const uint8_t* g = reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(rd32(g_0018C7E4)));
    uint32_t rate_bits = rd32(g + 0x64);
    float interval = 1.0f / static_cast<float>(rate_bits);
    *reinterpret_cast<float*>(base + 0xb8) = interval;
    uint32_t capacity = *reinterpret_cast<uint32_t*>(base + 0xa0);
    uint32_t count = *reinterpret_cast<uint32_t*>(base + 0x9c);
    if (count == capacity) {
        uint32_t tail = *reinterpret_cast<uint32_t*>(base + 0x98);
        uint32_t next_tail = (tail + 1) % capacity;
        *reinterpret_cast<uint32_t*>(base + 0x9c) = count - 1;
        *reinterpret_cast<uint32_t*>(base + 0x98) = next_tail;
    }
    uint32_t head = *reinterpret_cast<uint32_t*>(base + 0x94);
    int32_t* buffer = reinterpret_cast<int32_t*>(
        static_cast<uintptr_t>(rd32(base + 0x88)));
    buffer[head] = sample;
    uint32_t capacity2 = *reinterpret_cast<uint32_t*>(base + 0xa0);
    uint32_t next_head = (head + 1) % capacity2;
    uint32_t new_count = *reinterpret_cast<uint32_t*>(base + 0x9c) + 1;
    *reinterpret_cast<uint32_t*>(base + 0x9c) = new_count;
    *reinterpret_cast<uint32_t*>(base + 0x94) = next_head;
    int32_t value = sub_53FAB8(base + 0x80);
    float stored_interval = *reinterpret_cast<float*>(base + 0xb8);
    float accumulator = *reinterpret_cast<float*>(base + 0xbc);
    float sum = accumulator + stored_interval;
    float alpha = stored_interval;
    if (sum < 1.0f) {
        alpha = stored_interval / sum;
    }
    *reinterpret_cast<float*>(base + 0xbc) = sum;
    float previous = *reinterpret_cast<float*>(base + 0xb4);
    float updated = previous * (1.0f - alpha) +
                    static_cast<float>(value) * alpha;
    *reinterpret_cast<float*>(base + 0xb4) = updated;
    *reinterpret_cast<int32_t*>(base + 0xc0) = static_cast<int32_t>(updated);
} else {
    const uint8_t* p = reinterpret_cast<const uint8_t*>(arg1);
    uint64_t ts = static_cast<uint64_t>(rd32(p)) |
                  (static_cast<uint64_t>(rd32(p + 4)) << 32);
    sub_18C414(base, &ts);
}
uint8_t* vtable_end = rdptr(sync);
void (*leave)(void*) = reinterpret_cast<void (*)(void*)>(
    static_cast<uintptr_t>(rd32(vtable_end + 12)));
leave(sync);
}
