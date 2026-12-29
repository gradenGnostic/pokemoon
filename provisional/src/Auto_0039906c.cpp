// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00397c4c(void *arg0);
extern "C" uint32_t Auto_0039906c(uint32_t arg0, const uint8_t* arg1, uint8_t* arg2) __asm__("Auto_0039906c");
extern "C" uint32_t Auto_0039906c(uint32_t arg0, const uint8_t* arg1, uint8_t* arg2) {
const uint8_t *src = arg1;
uint8_t *dst = arg2;
uint16_t h6;
int s;
(void)arg0;
FUN_00397c4c(dst);

dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[4];
dst[3] = src[5];
dst[4] = src[3];
dst[5] = src[2];

h6 = (uint16_t)((uint16_t)src[6] | ((uint16_t)src[7] << 8));
dst[6] = (uint8_t)(h6 & 3u);
dst[7] = (uint8_t)((h6 >> 4) & 7u);
dst[0x10] = (uint8_t)((h6 >> 2) & 3u);

dst[0x12] = src[0x14];
dst[0x13] = 0;

dst[8] = src[0x0C];
dst[9] = src[0x0D];
dst[0x0A] = src[0x0E];
dst[0x0B] = src[0x0F];
dst[0x0C] = src[0x10];
dst[0x0D] = src[0x11];
dst[0x0E] = src[0x12];
dst[0x0F] = src[0x13];

s = (int8_t)src[0x15];
if (s < -1) {
    dst[0x11] = (uint8_t)~(uint8_t)s;
} else {
    dst[0x11] = 0;
    s = (int8_t)src[0x15];
    if (s >= 0 && s <= 0x1F) { dst[0x14] = (uint8_t)s; dst[0x15] = 0; }
    s = (int8_t)src[0x16];
    if (s >= 0 && s <= 0x1F) { dst[0x14] = (uint8_t)s; dst[0x15] = 0; }
    s = (int8_t)src[0x17];
    if (s >= 0 && s <= 0x1F) { dst[0x18] = (uint8_t)s; dst[0x19] = 0; }
    s = (int8_t)src[0x18];
    if (s >= 0 && s <= 0x1F) { dst[0x1A] = (uint8_t)s; dst[0x1B] = 0; }
    s = (int8_t)src[0x19];
    if (s >= 0 && s <= 0x1F) { dst[0x1C] = (uint8_t)s; dst[0x1D] = 0; }
    s = (int8_t)src[0x1A];
    if (s >= 0 && s <= 0x1F) { dst[0x1E] = (uint8_t)s; dst[0x1F] = 0; }
}

dst[0x20] = src[0x1B];
dst[0x21] = src[0x1C];
dst[0x22] = src[0x1D];
dst[0x23] = src[0x1E];
dst[0x24] = src[0x1F];
dst[0x25] = src[0x20];

h6 = (uint16_t)((uint16_t)src[6] | ((uint16_t)src[7] << 8));
dst[0x26] = (uint8_t)((h6 >> 7) & 0xFFu);

dst[0x27] = src[0x25];
dst[0x28] = src[0x21];
dst[0x29] = src[0x22];
dst[0x2A] = src[0x23];
dst[0x2B] = src[0x24];

return 1;
}
