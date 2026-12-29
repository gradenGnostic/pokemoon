// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const int16_t g_273178;
extern const int16_t g_27317c;
extern const int16_t g_273180;
extern const int16_t g_273184;
extern "C" void Auto_00273080(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00273080");
extern "C" void Auto_00273080(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint32_t stride = *(uint32_t*)(arg0 + 0x38);
uint8_t *dstBase = (uint8_t *)(uintptr_t)*(uint32_t *)(arg0 + 0x14) + (((uint32_t)stride * (uint32_t)arg2) + (uint32_t)arg1) * 2u;
uint16_t h = *(uint16_t *)(arg0 + 0x1a);
uint16_t w = *(uint16_t *)(arg0 + 0x18);
for (int32_t by = 0; by < 8 && (arg2 + by) < (int32_t)h; by++) {
  uint32_t rowOff = (uint32_t)stride * (uint32_t)by;
  for (int32_t bx = 0; bx < 8 && (arg1 + bx) < (int32_t)w; bx++) {
    int32_t i = by * 8 + bx;
    int32_t cb = (int32_t)*(uint8_t *)(arg0 + 0x380 + i);
    int32_t cr = (int32_t)*(uint8_t *)(arg0 + 0x3c0 + i);
    int32_t yy = (int32_t)*(uint8_t *)(arg0 + 0x400 + i);
    int32_t t1 = (int32_t)cr * (int32_t)g_273178 - 0x2C8000 - 0x3D80;
    int32_t t2 = (int32_t)cb * (int32_t)g_27317c - 0x388000 - 0x1480;
    int32_t t3 = (int32_t)cr * (int32_t)g_273180 + (int32_t)cb * (int32_t)g_273184 + 0x430000 + 0xFB00;
    int32_t rv = yy + (t1 >> 14);
    int32_t bv = yy + (t2 >> 14);
    int32_t gv = yy + (t3 >> 15);
    int32_t rr = rv >> 3;
    int32_t gg = gv >> 2;
    int32_t bb = bv >> 3;
    if (rr < 0) rr = 0; else if (rr > 31) rr = 31;
    if (gg < 0) gg = 0; else if (gg > 63) gg = 63;
    if (bb < 0) bb = 0; else if (bb > 31) bb = 31;
    *(uint16_t *)(dstBase + (rowOff + (uint32_t)bx) * 2u) = (uint16_t)(((uint32_t)rr << 11) | ((uint32_t)gg << 5) | (uint32_t)bb);
  }
}
}
