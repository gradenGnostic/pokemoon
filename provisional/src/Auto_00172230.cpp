// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_001725a4(void *arg0);
extern "C" void Auto_00172230(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00172230");
extern "C" void Auto_00172230(uint8_t* arg0, uint8_t* arg1) {
auto rd32 = [](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto wr32 = [](uint8_t *p, uint32_t v) -> void {
    p[0] = (uint8_t)(v & 0xFFu);
    p[1] = (uint8_t)((v >> 8) & 0xFFu);
    p[2] = (uint8_t)((v >> 16) & 0xFFu);
    p[3] = (uint8_t)((v >> 24) & 0xFFu);
};
uint8_t *self = arg0;
uint8_t *out = arg1;
int32_t count = (int32_t)rd32(self + 0xCC);
uint32_t min0 = 0xFFFFFFFFu;
uint32_t max0 = 0u;
uint32_t min23 = 0xFFFFFFFFu;
uint32_t max23 = 0u;
if (count > 0) {
    uint32_t entries_addr = rd32(self + 0xC8);
    for (int32_t i = 0; i < count; i++) {
        const uint8_t *e = (const uint8_t *)(uintptr_t)entries_addr + (uintptr_t)i * 12u;
        uint32_t start = rd32(e + 0);
        uint32_t size = rd32(e + 4);
        uint8_t type = e[8];
        if (size == 0) {
            continue;
        }
        if (type == 0) {
            if (start < min0) {
                min0 = start;
            }
            uint32_t end = start + size;
            if (end > max0) {
                max0 = end;
            }
        } else if (type == 2 || type == 3) {
            if (start < min23) {
                min23 = start;
            }
            uint32_t end = start + size;
            if (end > max23) {
                max23 = end;
            }
        }
    }
}
wr32(out + 0x00, (uint32_t)(uintptr_t)self);
wr32(out + 0x04, rd32(self + 0x98));
wr32(out + 0x08, FUN_001725a4(self));
wr32(out + 0x0C, rd32(self + 0x98));
wr32(out + 0x10, min23);
wr32(out + 0x14, max23 - min23);
wr32(out + 0x18, min0);
wr32(out + 0x1C, max0 - min0);
}
