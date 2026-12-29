// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004b4068(uint8_t* arg0, uint32_t arg1, const uint8_t* arg2) __asm__("Auto_004b4068");
extern "C" void Auto_004b4068(uint8_t* arg0, uint32_t arg1, const uint8_t* arg2) {
(void)arg1;
auto load32 = [](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto load16 = [](const uint8_t *p) -> uint16_t {
    return (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
};
const uint8_t *base = arg0 - 8;
const uint8_t *p48 = (const uint8_t *)(uintptr_t)load32(arg2 + 0x48);
const uint8_t *obj = (const uint8_t *)(uintptr_t)load32(p48 + 0x28);
uint16_t kind = load16(obj + 0x2A8);
if (kind != 0x400Au && kind != 0x2000u) {
    return;
}
const uint8_t *a = (const uint8_t *)(uintptr_t)load32(obj + 0x184);
const uint8_t *b = (const uint8_t *)(uintptr_t)load32(base + 0x0C);
uint32_t f78 = load32(a + 0x78);
uint32_t ip = (f78 == 3u || f78 == 4u || f78 == 5u) ? 1u : 0u;
uint32_t f74 = load32(a + 0x74);
uint8_t b50 = b[0x50];
ip <<= 2;
ip |= (f74 << 1);
uint32_t bit4 = (b50 == 0x0Cu) ? 2u : 0u;
uint32_t a6c = load32(a + 0x6C);
uint32_t a70 = load32(a + 0x70);
ip |= (bit4 << 4);
uint32_t bit24 = (f78 == 2u || f78 == 5u) ? 1u : 0u;
ip |= (a70 << 8);
uint32_t flags = ip | (a6c << 12) | (bit24 << 24);
uint32_t lit = *(const uint32_t *)(uintptr_t)0x004B4174u;
uint32_t words[10];
words[0] = flags;
words[1] = lit;
uint32_t w14 = load32(b + 0x14);
uint32_t w18 = load32(b + 0x18);
words[2] = w14 | (w18 << 16);
words[3] = lit - 1u;
words[4] = load32(b + 0x4C) >> 3;
words[5] = lit + 2u;
words[6] = (uint32_t)b50;
words[7] = lit + 11u;
words[8] = 0u;
words[9] = lit + 1u;
uint8_t *globalBase = *(uint8_t **)(uintptr_t)0x004B4178u;
typedef void (*Fn)(uint8_t *, uint8_t *, void *, uint32_t);
((Fn)(uintptr_t)0x0034A0B8u)(globalBase, globalBase + 0x2AC, (void *)words, 10u);
return;
}
