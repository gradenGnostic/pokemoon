// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const int32_t K_0026F534;
extern const int32_t K_0026F538;
extern const int32_t K_0026F53C;
extern const int32_t K_0026F540;
extern "C" void Auto_0026f440(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0026f440");
extern "C" void Auto_0026f440(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* p = (uint8_t*)arg0;
int32_t stride = *(int32_t*)(p + 0x38);
uint8_t* dstBase = *(uint8_t**)(p + 0x14);
int32_t start = arg2 * stride + arg1;
dstBase = dstBase + (start + start * 2);
for (int32_t row = 0; row < 8; row++) {
    int32_t y = arg2 + row;
    if (y >= *(uint16_t*)(p + 0x1a)) break;
    int32_t rowOff = stride * row;
    for (int32_t col = 0; col < 8; col++) {
        int32_t x = arg1 + col;
        if (x >= *(uint16_t*)(p + 0x18)) break;
        uint8_t b0 = p[row * 8 + col + 0x380];
        uint8_t b1 = p[row * 8 + col + 0x3c0];
        uint8_t b2 = p[row * 8 + col + 0x400];
        int32_t sl = (int32_t)b0 * K_0026F534 + (int32_t)b1 * K_0026F538 + 0x43FB00;
        int32_t r6v = (int32_t)b0 * K_0026F540 - 0x389480;
        int32_t fpv = (int32_t)b1 * K_0026F53C - 0x2CBD80;
        int32_t out0 = (int32_t)b2 + (fpv >> 14);
        int32_t out2 = (int32_t)b2 + (r6v >> 14);
        int32_t out1 = (int32_t)b2 + (sl >> 15);
        if (out0 < 0) out0 = 0; else if (out0 > 255) out0 = 255;
        if (out1 < 0) out1 = 0; else if (out1 > 255) out1 = 255;
        if (out2 < 0) out2 = 0; else if (out2 > 255) out2 = 255;
        int32_t idx = (rowOff + col) * 3;
        dstBase[idx + 0] = (uint8_t)out0;
        dstBase[idx + 1] = (uint8_t)out1;
        dstBase[idx + 2] = (uint8_t)out2;
    }
}
}
