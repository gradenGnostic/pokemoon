// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b3c94(void *arg0);
extern "C" void Auto_002babf0(void* arg0) __asm__("Auto_002babf0");
extern "C" void Auto_002babf0(void* arg0) {
uint8_t *b = (uint8_t *)arg0;
uint32_t s0_bits = 0x3F800000u;
uint32_t s16_bits = 0x00000000u;
*(uint32_t *)(b + 0x08) = s0_bits;
*(uint32_t *)(b + 0x0C) = s0_bits;
*(uint32_t *)(b + 0x18) = s0_bits;
*(uint32_t *)(b + 0x10) = s16_bits;
*(uint32_t *)(b + 0x14) = s16_bits;
*(uint8_t *)(b + 0x24) = 1;
*(uint8_t *)(b + 0x25) = 1;
*(uint32_t *)(b + 0x1C) = 0u;
*(uint32_t *)(b + 0x20) = 0u;
*(uint8_t *)(b + 0x26) = 0;
*(uint8_t *)(b + 0x27) = 0;
*(uint8_t *)(b + 0x78) = 0;
*(uint32_t *)(b + 0x7C) = 0u;
*(uint8_t *)(b + 0x7A) = 0;
*(uint8_t *)(b + 0x7B) = 0;
*(uint8_t *)(b + 0x80) = 0;
*(uint8_t *)(b + 0x81) = 0;
*(uint8_t *)(b + 0x82) = 0;
*(uint8_t *)(b + 0x83) = 0;
*(uint32_t *)(b + 0x84) = 0u;
for (int32_t i = 0; i < 4; i++) {
    FUN_002b3c94((void *)(b + 0xAC + (i * 16)));
    *(uint8_t *)(b + 0xEC + i) = 0;
}
*(uint32_t *)(b + 0x88) = s16_bits;
*(uint8_t *)(b + 0x8C) = 0x7Fu;
*(uint8_t *)(b + 0x8D) = 0x7Fu;
*(uint16_t *)(b + 0x8E) = 0u;
*(uint16_t *)(b + 0x90) = 0u;
*(uint8_t *)(b + 0x92) = 0x7Fu;
*(uint8_t *)(b + 0x93) = 0x7Fu;
*(uint16_t *)(b + 0x94) = 0u;
*(uint16_t *)(b + 0x96) = 0u;
*(uint8_t *)(b + 0x98) = 0u;
*(uint8_t *)(b + 0x99) = 0u;
*(uint16_t *)(b + 0x9A) = 0u;
*(uint16_t *)(b + 0x9C) = 0u;
*(uint8_t *)(b + 0x9E) = 0u;
*(uint8_t *)(b + 0x9F) = 0u;
*(uint16_t *)(b + 0xA0) = 0u;
*(uint16_t *)(b + 0xA2) = 0u;
*(uint8_t *)(b + 0xF0) = 0x7Fu;
*(uint8_t *)(b + 0xA4) = 0u;
*(uint8_t *)(b + 0xA5) = 0u;
*(uint16_t *)(b + 0xA6) = 0u;
*(uint16_t *)(b + 0xA8) = 0u;
*(uint8_t *)(b + 0xF1) = 2u;
*(uint8_t *)(b + 0xF2) = 0u;
*(uint8_t *)(b + 0xF4) = 0u;
*(uint8_t *)(b + 0xF5) = 0x40u;
*(uint8_t *)(b + 0xF6) = 0x3Cu;
*(uint8_t *)(b + 0xF7) = 0u;
*(uint8_t *)(b + 0xF8) = 0xFFu;
*(uint8_t *)(b + 0xF9) = 0xFFu;
*(uint8_t *)(b + 0xFA) = 0xFFu;
*(uint8_t *)(b + 0xFB) = 0xFFu;
*(uint16_t *)(b + 0xFC) = 0x00FFu;
*(uint8_t *)(b + 0xFF) = 0x7Fu;
*(uint8_t *)(b + 0x100) = 0u;
*(uint8_t *)(b + 0x101) = 0u;
*(uint32_t *)(b + 0x104) = s16_bits;
*(uint8_t *)(b + 0xFE) = 0u;
*(uint32_t *)(b + 0x108) = s16_bits;
for (int32_t i = 0; i < 0x10; i += 2) {
    uint8_t *p = b + 0x100 + (i * 2);
    *(uint16_t *)(p + 0x0C) = 0xFFFFu;
    *(uint16_t *)(p + 0x0E) = 0xFFFFu;
}
}
