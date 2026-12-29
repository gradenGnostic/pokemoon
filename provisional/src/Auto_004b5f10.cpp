// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" double Auto_004b5f10(double arg0) __asm__("Auto_004b5f10");
extern "C" double Auto_004b5f10(double arg0) {
uint64_t bits;
__builtin_memcpy(&bits, &arg0, sizeof(bits));
uint32_t hi = (uint32_t)(bits >> 32);
uint32_t lo = (uint32_t)bits;
int32_t j0 = (int32_t)(((hi >> 20) & 0x7ffu) - 0x3ffu);
if (j0 < 20) {
  if (j0 < 0) {
    if ((int32_t)hi < 0) {
      if (((hi & 0x7fffffffu) | lo) != 0) {
        hi = 0xbff00000u;
        lo = 0u;
      }
    } else {
      hi = 0u;
      lo = 0u;
    }
  } else {
    uint32_t i = 0x000fffffu >> j0;
    if (((hi & i) | lo) == 0u) {
      return arg0;
    }
    if ((int32_t)hi < 0) {
      hi += 0x00100000u >> j0;
    }
    hi &= ~i;
    lo = 0u;
  }
} else if (j0 > 51) {
  return arg0;
} else {
  uint32_t i = 0xffffffffu >> (j0 - 20);
  if ((lo & i) == 0u) {
    return arg0;
  }
  if ((int32_t)hi < 0) {
    if (j0 == 20) {
      hi += 1u;
    } else {
      uint32_t j = lo + (1u << (52 - j0));
      if (j < lo) {
        hi += 1u;
      }
      lo = j;
    }
  }
  lo &= ~i;
}
uint64_t out = ((uint64_t)hi << 32) | (uint64_t)lo;
double r;
__builtin_memcpy(&r, &out, sizeof(r));
return r;
}
