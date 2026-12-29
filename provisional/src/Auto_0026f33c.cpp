// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const int16_t g_k0;
extern const int16_t g_k1;
extern const int16_t g_k2;
extern const int16_t g_k3;
extern "C" void Auto_0026f33c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0026f33c");
extern "C" void Auto_0026f33c(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* l_base = *(uint8_t**)((uint8_t*)arg0 + 0x14);
uint32_t l_stride = *(uint32_t*)((uint8_t*)arg0 + 0x38);
uint8_t* l_dst0 = l_base + (((uint32_t)arg2 * l_stride) + (uint32_t)arg1) * 3u;
for (int32_t l_y = 0; l_y < 8; l_y++) {
  int32_t l_yy = (int32_t)arg2 + l_y;
  if (l_yy >= (int32_t)*(uint16_t*)((uint8_t*)arg0 + 0x1a)) break;
  uint32_t l_row = l_stride * (uint32_t)l_y;
  uint32_t l_idxBase = (uint32_t)l_y * 8u;
  for (int32_t l_x = 0; l_x < 8; l_x++) {
    int32_t l_xx = (int32_t)arg1 + l_x;
    if (l_xx >= (int32_t)*(uint16_t*)((uint8_t*)arg0 + 0x18)) break;
    uint32_t l_idx = l_idxBase + (uint32_t)l_x;
    int32_t l_v6 = (int32_t)*(uint8_t*)((uint8_t*)arg0 + 0x380u + l_idx);
    int32_t l_v7 = (int32_t)*(uint8_t*)((uint8_t*)arg0 + 0x3c0u + l_idx);
    int32_t l_v3 = (int32_t)*(uint8_t*)((uint8_t*)arg0 + 0x400u + l_idx);
    int32_t l_t0 = (int32_t)((int16_t)l_v6 * (int16_t)g_k0);
    int32_t l_t1 = (int32_t)((int16_t)l_v6 * (int16_t)g_k1);
    int32_t l_t2 = (int32_t)((int16_t)l_v7 * (int16_t)g_k2);
    int32_t l_t3 = (int32_t)((int16_t)l_v7 * (int16_t)g_k3);
    l_t1 = l_t1 - 0x388000 - 0x1480;
    l_t2 = l_t2 + l_t0 + 0x430000 + 0xfb00;
    int32_t l_t4 = l_t3 - 0x2c8000 - 0x3d80;
    int32_t l_b = l_v3 + (l_t1 >> 14);
    int32_t l_g = l_v3 + (l_t2 >> 15);
    int32_t l_r = l_v3 + (l_t4 >> 14);
    if (l_b < 0) l_b = 0; else if (l_b > 255) l_b = 255;
    if (l_g < 0) l_g = 0; else if (l_g > 255) l_g = 255;
    if (l_r < 0) l_r = 0; else if (l_r > 255) l_r = 255;
    uint8_t* l_p = l_dst0 + (l_row + (uint32_t)l_x) * 3u;
    l_p[0] = (uint8_t)l_b;
    l_p[1] = (uint8_t)l_g;
    l_p[2] = (uint8_t)l_r;
  }
}
}
