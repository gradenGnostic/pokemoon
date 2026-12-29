// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0044ef7c(void* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_0044ef7c");
extern "C" void Auto_0044ef7c(void* arg0, uint8_t* arg1, uint32_t arg2) {
(void)arg0;
uint32_t r6 = 0;
if (arg2 != 0) {
  while (r6 < arg2) {
    uint32_t ip = r6 + 1;
    if (ip < arg2) {
      uint8_t* r5 = arg1 + r6 * 32u;
      do {
        uint8_t* r4e = arg1 + ip * 32u;
        uint32_t k5_lo = *(uint32_t*)(r5 + 0x18);
        uint32_t k5_hi = *(uint32_t*)(r5 + 0x1c);
        uint32_t k4_lo = *(uint32_t*)(r4e + 0x18);
        uint32_t k4_hi = *(uint32_t*)(r4e + 0x1c);
        if ((k5_hi < k4_hi) || ((k5_hi == k4_hi) && (k5_lo < k4_lo))) {
          uint32_t t0 = *(uint32_t*)(r5 + 0); uint32_t t1 = *(uint32_t*)(r5 + 4);
          uint32_t t2 = *(uint32_t*)(r5 + 8); uint32_t t3 = *(uint32_t*)(r5 + 12);
          uint32_t t4 = *(uint32_t*)(r5 + 16); uint32_t t5 = *(uint32_t*)(r5 + 20);
          uint32_t t6 = *(uint32_t*)(r5 + 24); uint32_t t7 = *(uint32_t*)(r5 + 28);
          *(uint32_t*)(r5 + 0) = *(uint32_t*)(r4e + 0); *(uint32_t*)(r5 + 4) = *(uint32_t*)(r4e + 4);
          *(uint32_t*)(r5 + 8) = *(uint32_t*)(r4e + 8); *(uint32_t*)(r5 + 12) = *(uint32_t*)(r4e + 12);
          *(uint32_t*)(r5 + 16) = *(uint32_t*)(r4e + 16); *(uint32_t*)(r5 + 20) = *(uint32_t*)(r4e + 20);
          *(uint32_t*)(r5 + 24) = *(uint32_t*)(r4e + 24); *(uint32_t*)(r5 + 28) = *(uint32_t*)(r4e + 28);
          *(uint32_t*)(r4e + 0) = t0; *(uint32_t*)(r4e + 4) = t1;
          *(uint32_t*)(r4e + 8) = t2; *(uint32_t*)(r4e + 12) = t3;
          *(uint32_t*)(r4e + 16) = t4; *(uint32_t*)(r4e + 20) = t5;
          *(uint32_t*)(r4e + 24) = t6; *(uint32_t*)(r4e + 28) = t7;
        }
        ip++;
      } while (ip < arg2);
    }
    r6++;
  }
}
{
  uint32_t ip_key = *(uint32_t*)(arg1 + 0x18);
  if (arg2 != 0) {
    uint32_t rank = 1;
    uint32_t count = 0;
    uint8_t* pkey = arg1 + 0x18;
    uint8_t* prank = arg1 + 0x10;
    uint32_t remaining = arg2;
    do {
      uint32_t cur_lo = *(uint32_t*)(pkey + 0);
      uint32_t cur_hi = *(uint32_t*)(pkey + 4);
      uint32_t x = cur_lo ^ ip_key;
      if ((x | cur_hi) == 0) {
        count = count + 1;
        *(uint32_t*)prank = rank;
      } else {
        ip_key = *(uint32_t*)(pkey + 0);
        rank = rank + count;
        count = 1;
        *(uint32_t*)prank = rank;
      }
      pkey += 0x20;
      prank += 0x20;
      remaining--;
    } while (remaining != 0);
  }
}
}
