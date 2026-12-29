// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00274ec8(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00274ec8");
extern "C" void Auto_00274ec8(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uintptr_t dstBase = (uintptr_t)*(uint32_t*)(self + 0x14);
uint32_t stride = *(uint32_t*)(self + 0x38);
int32_t row = (int32_t)arg2;
int32_t col = (int32_t)arg1;
uint8_t* dst = (uint8_t*)(dstBase + ((stride * (uint32_t)row + ((uint32_t)col << 3)) * 4u));
const uint8_t* tbl = *(const uint8_t* const*)(uintptr_t)0x00275008u;
int32_t c1 = (int32_t)*(const int16_t*)(uintptr_t)0x0027500Cu;
int32_t c2 = (int32_t)*(const int16_t*)(uintptr_t)0x00275010u;
int32_t c3 = (int32_t)*(const int16_t*)(uintptr_t)0x00275014u;
int32_t c4 = (int32_t)*(const int16_t*)(uintptr_t)0x00275018u;
uint16_t maxRow = *(uint16_t*)(self + 0x1a);
uint16_t maxCol = *(uint16_t*)(self + 0x18);
for (int32_t i = 0; i < 8; i++) {
    if ((row + i) >= (int32_t)maxRow) {
        break;
    }
    uint32_t rowOff = (uint32_t)tbl[i * 8];
    uint32_t off1 = rowOff + 1u;
    uint32_t off2 = rowOff + 2u;
    uint32_t off3 = rowOff + 3u;
    for (int32_t j = 0; j < 8; j++) {
        if ((col + j) >= (int32_t)maxCol) {
            break;
        }
        int32_t idx = i * 8 + j;
        uint8_t y = self[0x380 + idx];
        uint8_t u = self[0x3c0 + idx];
        uint8_t v = self[0x400 + idx];
        uint32_t p = (uint32_t)tbl[j];
        dst[p + rowOff] = 0xff;
        int32_t s1 = ((int32_t)(int16_t)y * c1) - 0x388000 - 0x1480;
        int32_t t1 = (int32_t)v + (s1 >> 14);
        dst[p + off1] = (uint8_t)(t1 < 0 ? 0 : (t1 > 255 ? 255 : t1));
        int32_t s2 = ((int32_t)(int16_t)y * c2) + ((int32_t)(int16_t)u * c3) + 0x430000 + 0xfb00;
        int32_t t2 = (int32_t)v + (s2 >> 15);
        dst[p + off2] = (uint8_t)(t2 < 0 ? 0 : (t2 > 255 ? 255 : t2));
        int32_t s3 = ((int32_t)(int16_t)u * c4) - 0x2c8000 - 0x3d80;
        int32_t t3 = (int32_t)v + (s3 >> 14);
        dst[p + off3] = (uint8_t)(t3 < 0 ? 0 : (t3 > 255 ? 255 : t3));
    }
}
}
