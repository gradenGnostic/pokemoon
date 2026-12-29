// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0011039c(uint32_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_0011039c");
extern "C" void Auto_0011039c(uint32_t* arg0, uint32_t* arg1, int32_t arg2) {
int32_t n = arg2;
if (n <= 0) return;
uint32_t* dst = arg0;
uint32_t* src = arg1;
do {
  uint32_t x = *src++;
  uint32_t a = x >> 16;
  uint32_t b = x & 0xFFFFu;
  uint32_t p = a * a;
  uint32_t q = a * b;
  uint32_t r = b * b;
  uint32_t low = r + (q << 17);
  uint32_t carry = (low < r) ? 1u : 0u;
  uint32_t high = p + (q >> 15) + carry;
  *dst++ = low;
  *dst++ = high;
  --n;
} while (n > 0);
}
