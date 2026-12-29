// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_unk_00487C6C;
extern "C" uint32_t Auto_00487c30(const void* arg0) __asm__("Auto_00487c30");
extern "C" uint32_t Auto_00487c30(const void* arg0) {
const uint8_t *p = (const uint8_t *)arg0;
uint32_t magic = g_unk_00487C6C;
const uint8_t *s = 0;
if ((uint32_t)*(const uint16_t *)(p + 0x14) == magic) {
    s = p + 0x14;
} else if ((uint32_t)*(const uint16_t *)(p + 0x20) == magic) {
    s = p + 0x20;
} else if ((uint32_t)*(const uint16_t *)(p + 0x2C) == magic) {
    s = p + 0x2C;
}
return *(const uint32_t *)(s + 4);
}
