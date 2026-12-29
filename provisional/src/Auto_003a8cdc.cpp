// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_003a8670(uint8_t*, uint32_t);
extern "C" uint32_t Auto_003a8cdc(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_003a8cdc");
extern "C" uint32_t Auto_003a8cdc(uint8_t* arg0, const uint8_t* arg1) {
const auto load_u32 = [](const uint8_t* p) -> uint32_t {
        return static_cast<uint32_t>(p[0]) |
               (static_cast<uint32_t>(p[1]) << 8) |
               (static_cast<uint32_t>(p[2]) << 16) |
               (static_cast<uint32_t>(p[3]) << 24);
    };
    const auto store_u32 = [](uint8_t* p, uint32_t v) -> void {
        p[0] = static_cast<uint8_t>(v);
        p[1] = static_cast<uint8_t>(v >> 8);
        p[2] = static_cast<uint8_t>(v >> 16);
        p[3] = static_cast<uint8_t>(v >> 24);
    };

    const uint32_t count = load_u32(arg0 + 0x18);
    if (count == 0) {
        return 1u;
    }

    uint32_t idx = 0;
    while (idx < count) {
        const uint32_t divisor = load_u32(arg0 + 0x10);
        const uint32_t base = load_u32(arg0 + 0x14);
        const uint32_t rem = (base + idx) % divisor;
        const uint8_t* const table = reinterpret_cast<const uint8_t*>(
            static_cast<uintptr_t>(load_u32(arg0 + 0x0c)));

        if (table[rem * 28u] == 0x0du) {
            if (idx == 0) {
                return 1u;
            }

            if (arg1[0x18] != 0) {
                const uint32_t v14 = load_u32(arg1 + 0x14);
                if (v14 != 0 && v14 == load_u32(arg0 + 0x38)) {
                    FUN_003a8670(arg0, 0x0du);
                    return 1u;
                }
            }

            const uint32_t next_id = load_u32(arg1 + 0x10);
            if (next_id != 0 && count > idx + 1u) {
                const uint32_t next_divisor = load_u32(arg0 + 0x10);
                const uint32_t next_base = load_u32(arg0 + 0x14);
                const uint32_t next_rem = (next_base + (idx + 1u)) % next_divisor;
                const uint8_t* const next_table = reinterpret_cast<const uint8_t*>(
                    static_cast<uintptr_t>(load_u32(arg0 + 0x0c)));
                const uint8_t* const entry = next_table + next_rem * 28u;
                if (entry[0] == 0x0cu && load_u32(entry + 0x10) == next_id) {
                    FUN_003a8670(arg0, 0x0du);
                    return 1u;
                }
            }

            store_u32(arg0 + 0x38, load_u32(arg1 + 0x14));
            return 1u;
        }
        ++idx;
    }

    return 1u;
}
