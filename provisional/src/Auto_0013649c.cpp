// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0013649c(void* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_0013649c");
extern "C" void Auto_0013649c(void* arg0, uint32_t* arg1, int32_t arg2) {
const uint32_t mask = 0x7F7F7F7FU;
uint8_t* src = (uint8_t*)arg0 - 1;
uint32_t* dst = arg1;
uint32_t count = (uint32_t)arg2;
uint32_t a0 = *(uint32_t*)(src + 0);
uint32_t a1 = *(uint32_t*)(src + 4);
uint32_t a2 = *(uint32_t*)(src + 8);
uint32_t a3 = *(uint32_t*)(src + 12);
uint32_t a4 = (uint32_t)src[16];
src += 0x200;
a0 = (a0 >> 8) | (a1 << 24);
a1 = (a1 >> 8) | (a2 << 24);
a2 = (a2 >> 8) | (a3 << 24);
a3 = (a3 >> 8) | (a4 << 24);
a0 = mask & (a0 >> 1);
a1 = mask & (a1 >> 1);
a2 = mask & (a2 >> 1);
a3 = mask & (a3 >> 1);
do {
  uint32_t b0 = *(uint32_t*)(src + 0);
  uint32_t b1 = *(uint32_t*)(src + 4);
  uint32_t b2 = *(uint32_t*)(src + 8);
  uint32_t b3 = *(uint32_t*)(src + 12);
  uint32_t b4 = (uint32_t)src[16];
  src += 0x200;
  b0 = (b0 >> 8) | (b1 << 24);
  b1 = (b1 >> 8) | (b2 << 24);
  b2 = (b2 >> 8) | (b3 << 24);
  b3 = (b3 >> 8) | (b4 << 24);
  b0 = mask & (b0 >> 1);
  b1 = mask & (b1 >> 1);
  b2 = mask & (b2 >> 1);
  b3 = mask & (b3 >> 1);
  dst[0] = a0 + b0;
  dst[1] = a1 + b1;
  dst[2] = a2 + b2;
  dst[3] = a3 + b3;
  dst = (uint32_t*)((uint8_t*)dst + 0x200);
  {
    uint32_t c0 = *(uint32_t*)(src + 0);
    uint32_t c1 = *(uint32_t*)(src + 4);
    uint32_t c2 = *(uint32_t*)(src + 8);
    uint32_t c3 = *(uint32_t*)(src + 12);
    uint32_t c4 = (uint32_t)src[16];
    src += 0x200;
    c0 = (c0 >> 8) | (c1 << 24);
    c1 = (c1 >> 8) | (c2 << 24);
    c2 = (c2 >> 8) | (c3 << 24);
    c3 = (c3 >> 8) | (c4 << 24);
    c0 = mask & (c0 >> 1);
    c1 = mask & (c1 >> 1);
    c2 = mask & (c2 >> 1);
    c3 = mask & (c3 >> 1);
    dst[0] = b0 + c0;
    dst[1] = b1 + c1;
    dst[2] = b2 + c2;
    dst[3] = b3 + c3;
    dst = (uint32_t*)((uint8_t*)dst + 0x200);
    a0 = c0;
    a1 = c1;
    a2 = c2;
    a3 = c3;
  }
  count -= 2;
} while (count != 0);
}
