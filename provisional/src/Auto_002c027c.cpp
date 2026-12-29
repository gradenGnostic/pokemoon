// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b85d8(void* arg0, void* arg1, int32_t arg2);
void FUN_002b93e4(void* arg0);
void FUN_002b93c4(void* arg0, int32_t arg1);
uintptr_t FUN_002b97dc(void);
void FUN_002b9e30(uintptr_t arg0, void* arg1);
extern "C" int32_t Auto_002c027c(void* arg0) __asm__("Auto_002c027c");
extern "C" int32_t Auto_002c027c(void* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
if (base[0x0d] != 0) {
    return static_cast<int32_t>(base[0x0d]);
}
auto load_u32 = [](const uint8_t* p) -> uint32_t {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
};
auto store_u32 = [](uint8_t* p, uint32_t v) {
    p[0] = static_cast<uint8_t>(v);
    p[1] = static_cast<uint8_t>(v >> 8);
    p[2] = static_cast<uint8_t>(v >> 16);
    p[3] = static_cast<uint8_t>(v >> 24);
};
alignas(8) uint8_t ctx[0x78];
for (uint32_t i = 0; i < load_u32(base + 0x224); ++i) {
    uint8_t* entry = base + 0x2068 + static_cast<uintptr_t>(i) * 36u;
    if (entry[0] == 0) {
        continue;
    }
    ctx[0] = base[0x88];
    store_u32(ctx + 4, static_cast<uint32_t>(entry[0x0c]));
    store_u32(ctx + 8, load_u32(base + 0x8c));
    for (uint32_t j = 0; j < static_cast<uint32_t>(entry[0x0c]); ++j) {
        uint32_t raw = load_u32(entry + 4 + static_cast<uintptr_t>(j) * 4u);
        if (raw == 0) {
            continue;
        }
        uintptr_t p = static_cast<uintptr_t>(raw);
        uint32_t raw_obj = load_u32(reinterpret_cast<const uint8_t*>(p) + 4);
        if (raw_obj == 0) {
            continue;
        }
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(raw_obj));
        FUN_002b85d8(obj, ctx, 0);
        FUN_002b93e4(obj);
    }
}
int32_t target = (base[0x0e] != 0 || base[0x55] != 0) ? 1 : 0;
int32_t current = static_cast<int32_t>(base[0x54]);
if (current >= 0x80) {
    current -= 0x100;
}
if (current != target) {
    for (uint32_t k = 0; k < load_u32(base + 0x220); ++k) {
        uint32_t raw = load_u32(base + 0x22c + static_cast<uintptr_t>(k) * 968u);
        if (raw != 0) {
            FUN_002b93c4(reinterpret_cast<void*>(static_cast<uintptr_t>(raw)), target);
        }
    }
    base[0x54] = static_cast<uint8_t>(target);
}
uintptr_t v = FUN_002b97dc();
FUN_002b9e30(v, base + 0x44);
base[0x0d] = 1;
return 1;
}
