// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00270edc(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00270edc");
extern "C" void Auto_00270edc(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint8_t *base = *(uint8_t **)(arg0 + 0x14);
uint16_t width = *(uint16_t *)(arg0 + 0x18);
uint16_t height = *(uint16_t *)(arg0 + 0x1A);
int32_t stride = (int32_t)(*(uint32_t *)(arg0 + 0x38));
uint8_t *outBase = base + ((arg2 * stride + arg1) * 4);
for (int32_t j = 0; j < 2; ++j) {
    int32_t yBase = arg2 + j * 8;
    for (int32_t i = 0; i < 8; ++i) {
        int32_t yIdx = yBase + i;
        if (yIdx >= (int32_t)height) {
            break;
        }
        int32_t pix = (i + j * 8) * stride;
        int32_t yOff = (i + j * 8) * 8;
        int32_t chromaRow = (i >> 1);
        for (int32_t x = 0; x < 8; ++x) {
            if ((arg1 + x) >= (int32_t)width) {
                break;
            }
            int32_t chromaIdx = x + chromaRow * 8 + j * 32;
            int32_t cb = (int32_t)arg0[0x380 + chromaIdx];
            int32_t cr = (int32_t)arg0[0x3C0 + chromaIdx];
            int32_t yv = (int32_t)arg0[0x400 + yOff + x];
            int32_t b = yv + ((cb * 28928 - 3702784) >> 14);
            int32_t g = yv + ((cb * -11319 + cr * -23487 + 4455168) >> 15);
            int32_t r = yv + ((cr * 22907 - 2932096) >> 14);
            uint8_t *dst = outBase + pix * 4;
            dst[0] = 0xFF;
            dst[1] = (uint8_t)(b < 0 ? 0 : (b > 255 ? 255 : b));
            dst[2] = (uint8_t)(g < 0 ? 0 : (g > 255 ? 255 : g));
            dst[3] = (uint8_t)(r < 0 ? 0 : (r > 255 ? 255 : r));
            ++pix;
        }
    }
}
}
