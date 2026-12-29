// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002722b4(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002722b4");
extern "C" void Auto_002722b4(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint8_t shift = *(arg0 + 0x4D);
int32_t step = (int32_t)((uint32_t)1U << shift);
if (((arg1 >> shift) << shift) != arg1) {
    return;
}
uint32_t count8 = (uint32_t)8U >> shift;
uint32_t stride = (uint32_t)arg0[0x38] | ((uint32_t)arg0[0x39] << 8) | ((uint32_t)arg0[0x3A] << 16) | ((uint32_t)arg0[0x3B] << 24);
uint32_t tileBaseRaw = (uint32_t)arg0[0x14] | ((uint32_t)arg0[0x15] << 8) | ((uint32_t)arg0[0x16] << 16) | ((uint32_t)arg0[0x17] << 24);
uint8_t *tileBase = (uint8_t *)(uintptr_t)tileBaseRaw;
int32_t arg2Shifted = arg2 >> shift;
uint8_t *rowPtr = tileBase + ((uint32_t)((int32_t)stride * arg2Shifted) << 1);
uint16_t maxY = (uint16_t)((uint16_t)arg0[0x1A] | ((uint16_t)arg0[0x1B] << 8));
uint16_t maxX = (uint16_t)((uint16_t)arg0[0x18] | ((uint16_t)arg0[0x19] << 8));
int32_t lr = 0;
while (lr < 2) {
    int32_t rowBaseY = arg2 + (lr << 3);
    int32_t ip = 0;
    while (ip < 8) {
        int32_t curY = rowBaseY + ip;
        if (curY >= (int32_t)maxY) {
            break;
        }
        int32_t localXIndex = ip + (lr << 3);
        int32_t r4 = localXIndex << 3;
        int32_t tileIndex = ((localXIndex >> shift) * (int32_t)stride) + (arg1 >> shift);
        int32_t halfIp = ip >> 1;
        int32_t col = 0;
        while (col < 8) {
            int32_t curX = arg1 + col;
            if (curX >= (int32_t)maxX) {
                break;
            }
            uint8_t b400 = *(arg0 + r4 + 0x400);
            uint8_t *dst = rowPtr + ((uint32_t)tileIndex << 1);
            if ((tileIndex & 1) != 0) {
                uint16_t existing = (uint16_t)((uint16_t)dst[0] | ((uint16_t)dst[1] << 8));
                uint16_t merged = (uint16_t)(existing | b400);
                dst[0] = (uint8_t)(merged & 0xFF);
                dst[1] = (uint8_t)((merged >> 8) & 0xFF);
            } else {
                int32_t idx = col + (halfIp << 3) + (lr << 5);
                uint8_t lo = *(arg0 + idx + 0x380);
                uint8_t hi = *(arg0 + idx + 0x3C0);
                uint16_t v0 = (uint16_t)((uint16_t)b400 | ((uint16_t)lo << 8));
                uint16_t v1 = (uint16_t)(((uint32_t)hi << 8) & 0xFF00U);
                dst[0] = (uint8_t)(v0 & 0xFF);
                dst[1] = (uint8_t)((v0 >> 8) & 0xFF);
                dst[2] = (uint8_t)(v1 & 0xFF);
                dst[3] = (uint8_t)((v1 >> 8) & 0xFF);
            }
            col += step;
            tileIndex += 1;
            r4 += step;
        }
        ip += step;
    }
    if (count8 == 0) {
        break;
    }
    lr += 1;
}
}
