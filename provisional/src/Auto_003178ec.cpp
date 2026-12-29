// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uintptr_t FUN_003158bc(uint16_t, uint8_t);
uint32_t FUN_00315410(uintptr_t);
uint32_t FUN_003159d0(uint16_t);
uint32_t FUN_00493638(uintptr_t, uint8_t);
extern "C" void Auto_003178ec(void* arg0, void* arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_003178ec");
extern "C" void Auto_003178ec(void* arg0, void* arg1, uint32_t arg2, uint8_t arg3) {
uint8_t* const self = static_cast<uint8_t*>(arg0);
    uint8_t* const ctx = static_cast<uint8_t*>(arg1);

    auto load_u16 = [](const uint8_t* p) -> uint16_t {
        return static_cast<uint16_t>(
            static_cast<uint16_t>(p[0]) |
            static_cast<uint16_t>(static_cast<uint16_t>(p[1]) << 8));
    };
    auto store_u16 = [](uint8_t* p, uint16_t v) -> void {
        p[0] = static_cast<uint8_t>(v & 0xFFu);
        p[1] = static_cast<uint8_t>((v >> 8) & 0xFFu);
    };
    auto load_u32 = [](const uint8_t* p) -> uint32_t {
        return static_cast<uint32_t>(p[0]) |
               (static_cast<uint32_t>(p[1]) << 8) |
               (static_cast<uint32_t>(p[2]) << 16) |
               (static_cast<uint32_t>(p[3]) << 24);
    };
    auto store_u32 = [](uint8_t* p, uint32_t v) -> void {
        p[0] = static_cast<uint8_t>(v & 0xFFu);
        p[1] = static_cast<uint8_t>((v >> 8) & 0xFFu);
        p[2] = static_cast<uint8_t>((v >> 16) & 0xFFu);
        p[3] = static_cast<uint8_t>((v >> 24) & 0xFFu);
    };
    auto load_ptr = [](const uint8_t* p) -> uintptr_t {
        uint32_t raw = static_cast<uint32_t>(p[0]) |
                       (static_cast<uint32_t>(p[1]) << 8) |
                       (static_cast<uint32_t>(p[2]) << 16) |
                       (static_cast<uint32_t>(p[3]) << 24);
        return static_cast<uintptr_t>(raw);
    };

    uintptr_t bridge = FUN_003158bc(load_u16(self + 0x18), self[0x1a]);
    uint32_t count = FUN_00315410(bridge);
    if (count == 0) {
        return;
    }

    for (uint32_t i = 0; i < count; ++i) {
        uint32_t val = FUN_003159d0(static_cast<uint16_t>(i));

        bool found0 = false;
        uint32_t j = 0;
        for (; j < 4; ++j) {
            uintptr_t ptr0 = load_ptr(ctx);
            if (FUN_00493638(ptr0, static_cast<uint8_t>(j)) == val) {
                found0 = true;
                break;
            }
        }

        bool found1 = false;
        for (j = 0; j < 4; ++j) {
            uintptr_t ptr1 = load_ptr(ctx + 4);
            if (FUN_00493638(ptr1, static_cast<uint8_t>(j)) == val) {
                found1 = true;
                break;
            }
        }

        if (!found0 || !found1 || val == 0) {
            continue;
        }

        uint32_t n = load_u32(self + 0x38);
        bool exists = false;
        for (uint32_t k = 0; k < n; ++k) {
            if (load_u16(self + 0x3c + k * 2) == val) {
                exists = true;
                break;
            }
        }
        if (exists) {
            continue;
        }

        if (n >= 4) {
            uint16_t s1 = load_u16(self + 0x3e);
            uint16_t s2 = load_u16(self + 0x40);
            uint16_t s3 = load_u16(self + 0x42);
            store_u16(self + 0x3c, s1);
            store_u16(self + 0x3e, s2);
            store_u16(self + 0x40, s3);
            store_u16(self + 0x42, static_cast<uint16_t>(val));
        } else {
            store_u16(self + 0x3c + n * 2, static_cast<uint16_t>(val));
            store_u32(self + 0x38, n + 1);
        }
    }
}
