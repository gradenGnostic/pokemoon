// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0044eea0(void* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_0044eea0");
extern "C" void Auto_0044eea0(void* arg0, uint8_t* arg1, uint32_t arg2) {
uint32_t count = arg2;
if (count != 0u) {
  for (uint32_t i = 0u; i < count; i++) {
    for (uint32_t j = i + 1u; j < count; j++) {
      uint8_t* a = arg1 + i * 32u;
      uint8_t* b = arg1 + j * 32u;
      uint32_t a_lo = *(uint32_t*)(a + 24u);
      uint32_t a_hi = *(uint32_t*)(a + 28u);
      uint32_t b_lo = *(uint32_t*)(b + 24u);
      uint32_t b_hi = *(uint32_t*)(b + 28u);
      int swap = 0;
      if (b_hi < a_hi) swap = 1;
      else if (b_hi == a_hi && b_lo < a_lo) swap = 1;
      if (swap) {
        for (uint32_t k = 0u; k < 16u; k++) {
          uint8_t t = a[k];
          a[k] = b[k];
          b[k] = t;
        }
        *(uint32_t*)(a + 24u) = b_lo;
        *(uint32_t*)(a + 28u) = b_hi;
        *(uint32_t*)(b + 24u) = a_lo;
        *(uint32_t*)(b + 28u) = a_hi;
      }
    }
  }
}
if (count != 0u) {
  uint32_t prev_lo = *(uint32_t*)(arg1 + 24u);
  uint32_t* key_ptr = (uint32_t*)(arg1 + 24u);
  uint32_t* rank_ptr = (uint32_t*)(arg1 + 16u);
  uint32_t rank = 1u;
  uint32_t dup = 0u;
  uint32_t remaining = count;
  while (remaining != 0u) {
    uint32_t cur_lo = key_ptr[0];
    uint32_t cur_hi = key_ptr[1];
    if (((cur_lo ^ prev_lo) | cur_hi) == 0u) {
      dup++;
      *rank_ptr = rank;
    } else {
      prev_lo = cur_lo;
      rank += dup;
      dup = 1u;
      *rank_ptr = rank;
    }
    remaining--;
    key_ptr = (uint32_t*)((uint8_t*)key_ptr + 32u);
    rank_ptr = (uint32_t*)((uint8_t*)rank_ptr + 32u);
  }
}
}
