// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00271428(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00271428");
extern "C" void Auto_00271428(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint32_t width = (uint32_t)((uint16_t)self[0x18] | ((uint16_t)self[0x19] << 8));
uint32_t height = (uint32_t)((uint16_t)self[0x1A] | ((uint16_t)self[0x1B] << 8));
uint32_t stride = (uint32_t)self[0x38] | ((uint32_t)self[0x39] << 8) | ((uint32_t)self[0x3A] << 16) | ((uint32_t)self[0x3B] << 24);
uintptr_t dstPtr = (uintptr_t)((uint32_t)self[0x14] | ((uint32_t)self[0x15] << 8) | ((uint32_t)self[0x16] << 16) | ((uint32_t)self[0x17] << 24));
uint8_t* dstBase = (uint8_t*)dstPtr + ((uint32_t)((int32_t)arg1 + (int32_t)arg2 * (int32_t)stride)) * 4;
for (int32_t blockY = 0; blockY < 2; blockY++) {
    for (int32_t innerY = 0; innerY < 8; innerY++) {
        int32_t yPos = (int32_t)arg2 + innerY;
        if (yPos >= (int32_t)height) {
            break;
        }
        int32_t rowBase = (int32_t)arg1 + blockY * 8;
        uint32_t dstIndex = (uint32_t)stride * (uint32_t)innerY + (uint32_t)(blockY * 8);
        uint32_t srcYIndex = (uint32_t)((innerY + blockY * 8) * 8);
        for (int32_t x = 0; x < 8; x++) {
            int32_t xPos = rowBase + x;
            if (xPos >= (int32_t)width) {
                break;
            }
            uint32_t chromaIndex = (uint32_t)((x >> 1) + blockY * 4 + innerY * 8);
            int32_t u = (int32_t)self[0x380 + chromaIndex];
            int32_t v = (int32_t)self[0x3C0 + chromaIndex];
            int32_t yv = (int32_t)self[0x400 + srcYIndex];
            int32_t g = u * (-11295) + v * (-23511) + 0x43FB00;
            int32_t b = u * 28969 - 0x389480;
            int32_t r = v * 22907 - 0x2CBD80;
            int32_t rr = yv + (r >> 14);
            int32_t gg = yv + (g >> 15);
            int32_t bb = yv + (b >> 14);
            uint8_t* dst = dstBase + dstIndex * 4;
            dst[0] = (uint8_t)(rr < 0 ? 0 : (rr > 255 ? 255 : rr));
            dst[1] = (uint8_t)(gg < 0 ? 0 : (gg > 255 ? 255 : gg));
            dst[2] = (uint8_t)(bb < 0 ? 0 : (bb > 255 ? 255 : bb));
            dst[3] = 0xFF;
            srcYIndex++;
            dstIndex++;
        }
    }
}
}
