// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *g_004B4F64_state[2];
extern "C" void Auto_004b4e84(int32_t arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_004b4e84");
extern "C" void Auto_004b4e84(int32_t arg0, uint32_t arg1, uint32_t* arg2) {
uint32_t *buf = g_004B4F64_state[0];
uint32_t *end = g_004B4F64_state[1];
uint32_t need = ((arg1 & ~1U) + ((arg1 >> 7) * 2U));
uint32_t *limit = buf + need + 2;
if (end <= limit) {
  g_004B4F64_state[0] = end;
  return;
}
if (arg1 != 0U) {
  uint32_t i = 0;
  uint32_t r7 = 0xFFF00000U;
  while (i < arg1) {
    uint32_t *src = arg2 + i;
    uint32_t count = arg1 - i;
    uint32_t first = *src;
    src = src + 1;
    if (count > 0x80U) count = 0x80U;
    *buf++ = first;
    {
      uint32_t half = count >> 1;
      uint32_t hdr = r7 + (count << 20);
      hdr = hdr | ((uint32_t)arg0 + i);
      hdr = hdr | 0x80000000U;
      hdr = hdr | 0x000F0000U;
      *buf++ = hdr;
      if (half != 0U) {
        uint32_t k = half;
        do {
          uint32_t w0 = *src++;
          uint32_t w1;
          *buf++ = w0;
          w1 = *src++;
          *buf++ = w1;
          k--;
        } while (k != 0U);
      } else {
        uint32_t words = half << 1;
        if ((int32_t)words > 0) {
          uint32_t *s2 = src - 1;
          uint32_t *d2 = buf - 1;
          uint32_t n = (uint32_t)((int32_t)words >> 1);
          do {
            uint32_t w0 = s2[1];
            s2 = s2 + 2;
            d2[1] = w0;
            d2[2] = s2[0];
            d2 = d2 + 2;
            n--;
          } while (n != 0U);
          buf = buf + (half * 2U);
        }
      }
    }
    i += 0x80U;
  }
}
g_004B4F64_state[0] = buf;
}
