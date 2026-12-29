// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d1018(void* arg0, int32_t arg1) __asm__("Auto_002d1018");
extern "C" void Auto_002d1018(void* arg0, int32_t arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
auto read_u16 = [](const uint8_t* src) -> uint16_t {
    return static_cast<uint16_t>(static_cast<uint16_t>(src[0]) | (static_cast<uint16_t>(src[1]) << 8));
};
auto read_u32 = [](const uint8_t* src) -> uint32_t {
    return static_cast<uint32_t>(src[0]) |
           (static_cast<uint32_t>(src[1]) << 8) |
           (static_cast<uint32_t>(src[2]) << 16) |
           (static_cast<uint32_t>(src[3]) << 24);
};
auto read_s16 = [&](const uint8_t* src) -> int32_t {
    uint16_t raw = read_u16(src);
    if ((raw & 0x8000u) != 0u) {
        return -static_cast<int32_t>(((~static_cast<uint32_t>(raw)) & 0xFFFFu) + 1u);
    }
    return static_cast<int32_t>(raw);
};
auto load_ptr = [&](const uint8_t* src) -> uint8_t* {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(read_u32(src)));
};
auto store_u32 = [](uint8_t* dst, uint32_t value) {
    dst[0] = static_cast<uint8_t>(value & 0xFFu);
    dst[1] = static_cast<uint8_t>((value >> 8) & 0xFFu);
    dst[2] = static_cast<uint8_t>((value >> 16) & 0xFFu);
    dst[3] = static_cast<uint8_t>((value >> 24) & 0xFFu);
};
auto elem_ptr = [](uint8_t* arr, int32_t idx) -> uint8_t* {
    uintptr_t addr = reinterpret_cast<uintptr_t>(arr) + static_cast<uintptr_t>(idx) * 4u;
    return reinterpret_cast<uint8_t*>(addr);
};
uint32_t count = read_u32(self + 0x34);
if (count != 0u) {
    uint32_t parity = count & 1u;
    uint32_t i = 0;
    if (parity == 1u) {
        uint8_t* arr = load_ptr(self + 0x30);
        store_u32(elem_ptr(arr, 0), 0xFFFFFFFFu);
        i = 1;
    }
    if (read_u32(self + 0x34) > parity) {
        do {
            parity += 2u;
            uint8_t* arr = load_ptr(self + 0x30);
            store_u32(elem_ptr(arr, static_cast<int32_t>(i)), 0xFFFFFFFFu);
            ++i;
            arr = load_ptr(self + 0x30);
            store_u32(elem_ptr(arr, static_cast<int32_t>(i)), 0xFFFFFFFFu);
            ++i;
            count = read_u32(self + 0x34);
        } while (count > parity);
    }
}
if (arg1 > 0) {
    uint8_t* arr = load_ptr(self + 0x30);
    uint8_t* obj = load_ptr(self + 0x04);
    uint32_t value = read_u32(self + 0x28);
    int32_t idx = read_s16(obj + 0x28);
    store_u32(elem_ptr(arr, -idx), value);
    obj = load_ptr(self + 0x04);
    count = read_u32(self + 0x34);
    idx = read_s16(obj + 0x28);
    int32_t start = 1 - idx;
    if (count != static_cast<uint32_t>(start)) {
        uint32_t remaining = count - static_cast<uint32_t>(start);
        uint32_t step = 0;
        uint32_t current = 0;
        do {
            value = read_u32(self + 0x28);
            arr = load_ptr(self + 0x30);
            uint32_t pos = static_cast<uint32_t>(start) + step;
            if (value == current) {
                ++current;
            }
            uint32_t stored = current;
            --remaining;
            ++current;
            ++step;
            store_u32(elem_ptr(arr, static_cast<int32_t>(pos)), stored);
        } while (remaining != 0u);
    }
} else {
    count = read_u32(self + 0x34);
    uint8_t* arr = load_ptr(self + 0x30);
    uint32_t value = read_u32(self + 0x28);
    store_u32(elem_ptr(arr, static_cast<int32_t>(count - 2u)), value);
    uint8_t* obj = load_ptr(self + 0x04);
    uint16_t total_u16 = read_u16(obj + 0x10);
    arr = load_ptr(self + 0x30);
    count = read_u32(self + 0x34);
    store_u32(elem_ptr(arr, static_cast<int32_t>(count - 1u)), static_cast<uint32_t>(total_u16));
    obj = load_ptr(self + 0x04);
    count = read_u32(self + 0x34);
    total_u16 = read_u16(obj + 0x10);
    uint32_t limit_bits = (count - 3u) + 1u;
    uint32_t current = static_cast<uint32_t>(total_u16) - 1u;
    if (limit_bits != 0u && limit_bits < 0x80000000u) {
        int32_t descending_base = static_cast<int32_t>(limit_bits - 1u);
        uint32_t remaining = limit_bits;
        uint32_t step = 0;
        do {
            value = read_u32(self + 0x28);
            arr = load_ptr(self + 0x30);
            int32_t pos = descending_base - static_cast<int32_t>(step);
            if (value == current) {
                --current;
            }
            uint32_t stored = current;
            --remaining;
            --current;
            ++step;
            store_u32(elem_ptr(arr, pos), stored);
        } while (remaining != 0u);
    }
}
}
