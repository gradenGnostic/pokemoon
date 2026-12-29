// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0027104c(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0027104c");
extern "C" void Auto_0027104c(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t *ctx = (uint8_t *)arg0;
int32_t stride = *(int32_t *)(ctx + 0x38);
uint8_t *outBase = *(uint8_t **)(ctx + 0x14);
uint8_t *dst = outBase + ((int32_t)arg1 + (int32_t)arg2 * stride) * 4;
uint16_t width = *(uint16_t *)(ctx + 0x18);
uint16_t height = *(uint16_t *)(ctx + 0x1a);
for (int32_t j = 0; j < 2; j++) {
    int32_t yBlock = (int32_t)arg2 + j * 8;
    for (int32_t i = 0; i < 8; i++) {
        int32_t yRow = i + yBlock;
        if (yRow >= (int32_t)height) {
            break;
        }
        int32_t blockIndex = i + j * 8;
        int32_t outRow = blockIndex * stride;
        int32_t chromaRow = (i >> 1) * 8;
        int32_t yBase = blockIndex * 8;
        for (int32_t x = 0; x < 8; x++) {
            int32_t xCol = (int32_t)arg1 + x;
            if (xCol >= (int32_t)width) {
                break;
            }
            int32_t chromaIndex = x + chromaRow + j * 32;
            int32_t cb = (int32_t)ctx[chromaIndex + 0x380];
            int32_t cr = (int32_t)ctx[chromaIndex + 0x3c0];
            int32_t yv = (int32_t)ctx[yBase + x + 0x400];
            int32_t g = cb * (int16_t)-11277 + cr * (int16_t)-23529 + 0x43FB00;
            int32_t r = cr * (int16_t)22907 - 0x2CBD80;
            int32_t b = cb * (int16_t)28969 - 0x389480;
            int32_t gv = yv + (g >> 15);
            int32_t rv = yv + (r >> 14);
            int32_t bv = yv + (b >> 14);
            uint8_t *p = dst + (outRow + x) * 4;
            p[0] = (uint8_t)((rv < 0) ? 0 : ((rv > 255) ? 255 : rv));
            p[1] = (uint8_t)((gv < 0) ? 0 : ((gv > 255) ? 255 : gv));
            p[2] = (uint8_t)((bv < 0) ? 0 : ((bv > 255) ? 255 : bv));
            p[3] = 0xff;
        }
    }
}
}
