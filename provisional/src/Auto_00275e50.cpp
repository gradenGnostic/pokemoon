// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_00275F50[];
extern const int16_t g_00275F54;
extern const int16_t g_00275F58;
extern const int16_t g_00275F5C;
extern const int16_t g_00275F60;
extern "C" void Auto_00275e50(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00275e50");
extern "C" void Auto_00275e50(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint32_t row = 0;
uint32_t stride = *(uint32_t*)(self + 0x38);
uint16_t* dstBase = (uint16_t*)(*(uint8_t**)(self + 0x14) + ((stride * (uint32_t)arg2) * 2) + ((uint32_t)arg1 << 4));
uint16_t h = *(uint16_t*)(self + 0x1A);
uint16_t w = *(uint16_t*)(self + 0x18);
while ((int32_t)((uint32_t)arg2 + row) < (int32_t)h) {
  uint32_t col = 0;
  uint32_t rowOff = row << 3;
  uint8_t r7 = g_00275F50[rowOff];
  while ((int32_t)((uint32_t)arg1 + col) < (int32_t)w) {
    uint8_t* p = self + rowOff;
    uint8_t v380 = *(p + 0x380);
    uint8_t v3c0 = *(p + 0x3C0);
    uint8_t v400 = *(p + 0x400);
    int32_t fpv = (int16_t)v3c0 * (int32_t)g_00275F5C;
    int32_t sbv = (int16_t)v3c0 * (int32_t)g_00275F54;
    int32_t slv = (int16_t)v380 * (int32_t)g_00275F58;
    int32_t lrv = (int16_t)v380 * (int32_t)g_00275F60;
    fpv = fpv + slv;
    int32_t r5v = lrv;
    slv = sbv - 0x2C8000; slv = slv - 0x3D80;
    sbv = r5v - 0x388000; sbv = sbv - 0x1480;
    r5v = fpv + 0x430000; r5v = r5v + 0xFB00;
    slv = (int32_t)v400 + (slv >> 14);
    r5v = (int32_t)v400 + (r5v >> 15);
    sbv = (int32_t)v400 + (sbv >> 14);
    uint8_t t = g_00275F50[col];
    uint32_t ip5 = (uint32_t)((slv >> 3) < 0 ? 0 : ((slv >> 3) > 31 ? 31 : (slv >> 3)));
    uint32_t r5u = (uint32_t)((r5v >> 2) < 0 ? 0 : ((r5v >> 2) > 63 ? 63 : (r5v >> 2)));
    uint32_t idx = (uint32_t)t + (uint32_t)r7;
    uint32_t slout = ip5 << 11;
    uint32_t ip5b = (uint32_t)((sbv >> 3) < 0 ? 0 : ((sbv >> 3) > 31 ? 31 : (sbv >> 3)));
    uint16_t* outp = (uint16_t*)((uint8_t*)dstBase + (idx << 1));
    uint32_t val = slout | (r5u << 5);
    val = ip5b | val;
    *outp = (uint16_t)val;
    col++;
    rowOff++;
    if (col >= 8) break;
  }
  row++;
  if (row >= 8) break;
}
}
