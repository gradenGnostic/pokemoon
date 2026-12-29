// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00117598(void* arg0, const void* arg1, uint32_t arg2) __asm__("__aeabi_memmove4");
extern "C" void Auto_00117598(void* arg0, const void* arg1, uint32_t arg2) {
uint8_t* d = (uint8_t*)arg0;
const uint8_t* s = (const uint8_t*)arg1;
uint32_t n = arg2;
if (n == 0u || d == s) {
  return;
}
if (d < s || (uint32_t)(d - s) >= n) {
  uint32_t i = 0u;
  while (i < n) {
    d[i] = s[i];
    i++;
  }
} else {
  uint32_t i = n;
  while (i > 0u) {
    i--;
    d[i] = s[i];
  }
}
}
