// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_table_442A8C[200];
extern const uint8_t g_table_442A90[10];
extern const uint32_t g_table_442A94[8];
void FUN_00442c08(void* arg0, uint32_t index, uint32_t value);
extern "C" void Auto_00442910(void* arg0) __asm__("Auto_00442910");
extern "C" void Auto_00442910(void* arg0) {
uint8_t* base = static_cast<uint8_t*>(arg0);
const uint8_t* pairs = g_table_442A90;

auto read_value = [base](uint8_t index) -> uint32_t {
    if (index < 100) {
        uint32_t offset = 4u + 4u * static_cast<uint32_t>(index);
        return static_cast<uint32_t>(base[offset]) |
               (static_cast<uint32_t>(base[offset + 1u]) << 8) |
               (static_cast<uint32_t>(base[offset + 2u]) << 16) |
               (static_cast<uint32_t>(base[offset + 3u]) << 24);
    }
    if (index < 200) {
        uint32_t offset = 0xccu + 2u * static_cast<uint32_t>(index);
        return static_cast<uint32_t>(base[offset]) |
               (static_cast<uint32_t>(base[offset + 1u]) << 8);
    }
    return 0u;
};

for (uint32_t i = 0; i < 5u; ++i) {
    uint8_t target_index = pairs[2u * i];
    uint8_t source_index = pairs[2u * i + 1u];

    uint32_t source_value = read_value(source_index);

    uint32_t target_limit = 0u;
    if (target_index < 200) {
        uint8_t type = g_table_442A8C[target_index];
        if (type < 8) {
            target_limit = g_table_442A94[type];
        }
    }

    uint32_t target_value = read_value(target_index);

    if (base[0x35c] == 0) {
        uint32_t desired = source_value;
        if (desired > target_limit) {
            desired = target_limit;
        }
        if (target_value < desired) {
            FUN_00442c08(arg0, static_cast<uint32_t>(target_index), desired);
        }
    }

    source_index = pairs[2u * i + 1u];
    if (base[0x35c] == 0) {
        FUN_00442c08(arg0, static_cast<uint32_t>(source_index), 0u);
    }
}
return;
}
