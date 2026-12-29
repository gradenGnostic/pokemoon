// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002732e8(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002732e8");
extern "C" void Auto_002732e8(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint8_t *self = arg0;
int32_t stride = *(int32_t *)(self + 0x38);
uint8_t *base = *(uint8_t **)(self + 0x14);
uint16_t *dst = (uint16_t *)(base + ((stride * arg2) + arg1) * 2);
int32_t width = (int32_t)*(uint16_t *)(self + 0x18);
int32_t height = (int32_t)*(uint16_t *)(self + 0x1a);
for (int32_t tile = 0; tile < 2; tile++) {
    int32_t xBase = arg1 + tile * 8;
    for (int32_t row = 0; row < 8; row++) {
        if (arg2 + row >= height) {
            return;
        }
        int32_t ip = stride * row + tile * 8;
        int32_t yOff = (row + tile * 8) * 8;
        for (int32_t col = 0; col < 8; col++) {
            int32_t x = xBase + col;
            if (x >= width) {
                break;
            }
            int32_t uv = (col >> 1) + tile * 4 + row * 8;
            int32_t u = (int32_t)self[0x380 + uv];
            int32_t v = (int32_t)self[0x3c0 + uv];
            int32_t yv = (int32_t)self[0x400 + yOff + col];
            int32_t rr = v * 22907;
            int32_t bb = u * 28969;
            int32_t gg = v * (-23494) + u * (-11312);
            int32_t r = yv + ((rr - 0x2CBD80) >> 14);
            int32_t g = yv + ((gg + 0x43FB00) >> 15);
            int32_t b = yv + ((bb - 0x389480) >> 14);
            int32_t r5 = r >> 3;
            if (r5 < 0) r5 = 0;
            else if (r5 > 31) r5 = 31;
            int32_t g6 = g >> 2;
            if (g6 < 0) g6 = 0;
            else if (g6 > 63) g6 = 63;
            int32_t b5 = b >> 3;
            if (b5 < 0) b5 = 0;
            else if (b5 > 31) b5 = 31;
            dst[ip + col] = (uint16_t)((r5 << 11) | (g6 << 5) | (uint16_t)b5);
        }
    }
}
}
