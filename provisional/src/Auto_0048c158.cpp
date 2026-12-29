// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0048c158(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0048c158");
extern "C" void Auto_0048c158(void* arg0, void* arg1, uint32_t arg2) {
uint8_t *a0 = reinterpret_cast<uint8_t *>(arg0);
uint8_t *a1 = reinterpret_cast<uint8_t *>(arg1);
uint32_t idx = arg2;

uint8_t *obj = *reinterpret_cast<uint8_t **>(a0 + 0x0C);
uint8_t *r4 = *reinterpret_cast<uint8_t **>(obj + 0x0C);

uint16_t cw = *reinterpret_cast<const uint16_t *>(r4 + 0x0C);
uint16_t ch = *reinterpret_cast<const uint16_t *>(r4 + 0x0E);
uint32_t cells = (uint32_t)cw * (uint32_t)ch;
uint32_t q = idx / cells;
uint32_t rem = idx % cells;

uint32_t baseOff = *reinterpret_cast<const uint32_t *>(r4 + 0x04);
uint32_t baseVal = *reinterpret_cast<const uint32_t *>(r4 + 0x14);
*reinterpret_cast<uint32_t *>(a1 + 0x00) = baseOff * q + baseVal;

const uint8_t *found = 0;
const uint8_t *node = *reinterpret_cast<uint8_t *const *>(obj + 0x10);
while (node != 0) {
    uint16_t start = *reinterpret_cast<const uint16_t *>(node + 0);
    uint16_t endv = *reinterpret_cast<const uint16_t *>(node + 2);
    if ((uint32_t)start <= idx && idx <= (uint32_t)endv) {
        uint32_t off = idx - (uint32_t)start;
        found = node + 8 + off * 3;
        break;
    }
    node = *reinterpret_cast<uint8_t *const *>(node + 4);
}
if (found == 0) {
    found = obj + 8;
}

*reinterpret_cast<uint16_t *>(a1 + 0x04) = *reinterpret_cast<const uint16_t *>(found + 0);
*reinterpret_cast<uint8_t *>(a1 + 0x06) = *reinterpret_cast<const uint8_t *>(found + 2);
*reinterpret_cast<uint8_t **>(a1 + 0x14) = a0 + 0x10;
*reinterpret_cast<uint16_t *>(a1 + 0x12) = (uint16_t)q;

uint32_t x = rem % (uint32_t)cw;
uint32_t y = rem / (uint32_t)cw;
uint8_t b0 = *reinterpret_cast<const uint8_t *>(r4 + 0);
uint8_t b1 = *reinterpret_cast<const uint8_t *>(r4 + 1);
*reinterpret_cast<uint8_t *>(a1 + 0x07) = b1;
*reinterpret_cast<uint8_t *>(a1 + 0x10) = (uint8_t)(*reinterpret_cast<const uint16_t *>(r4 + 0x0A));
*reinterpret_cast<uint16_t *>(a1 + 0x08) = *reinterpret_cast<const uint16_t *>(r4 + 0x10);
*reinterpret_cast<uint16_t *>(a1 + 0x0A) = *reinterpret_cast<const uint16_t *>(r4 + 0x12);
*reinterpret_cast<uint16_t *>(a1 + 0x0C) = (uint16_t)(((uint32_t)b0 + 1) * x + 1);
*reinterpret_cast<uint16_t *>(a1 + 0x0E) = (uint16_t)(((uint32_t)b1 + 1) * y + 1);
}
