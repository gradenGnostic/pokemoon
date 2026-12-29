// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00345d48(uint8_t* arg0, uint8_t arg1) __asm__("Auto_00345d48");
extern "C" void Auto_00345d48(uint8_t* arg0, uint8_t arg1) {
uint8_t* base = arg0;
auto process = [&](uint32_t countOffset, uint32_t arrayOffset) {
    uint8_t index = 0;
    while (index < base[countOffset]) {
        uint8_t* entry = *reinterpret_cast<uint8_t**>(base + arrayOffset + static_cast<uint32_t>(index) * sizeof(uint8_t*));
        entry[0x14] = arg1;
        index = static_cast<uint8_t>(index + 1u);
    }
};
process(4u, 0x0cu);
process(5u, 0x18u);
process(6u, 0x24u);
process(7u, 0x30u);
process(8u, 0x34u);
process(9u, 0x38u);
}
