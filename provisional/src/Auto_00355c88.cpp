// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00355c88(uint16_t* arg0, int32_t arg1) __asm__("Auto_00355c88");
extern "C" int32_t Auto_00355c88(uint16_t* arg0, int32_t arg1) {
uint16_t* p = arg0;
int32_t rem = arg1;
if (rem != 0) {
  while (true) {
    uint16_t v = *p;
    if (v == 0) {
      if (rem != 0) return 0;
      break;
    }
    if (v == 0x0a) {
      --rem;
      ++p;
      if (rem == 0) break;
      v = *p;
      if (v != 0) continue;
      if (rem != 0) return 0;
      break;
    } else if (v == 0x10) {
      p += p[1] + 2;
    } else {
      ++p;
    }
    v = *p;
    if (v == 0) {
      if (rem != 0) return 0;
      break;
    }
  }
}
if (p == 0) return 0;
uint16_t* start = p;
while (true) {
  uint16_t v = *p;
  if (v == 0 || v == 0x0a) {
    return (int32_t)((reinterpret_cast<uintptr_t>(p) - reinterpret_cast<uintptr_t>(start)) / sizeof(uint16_t));
  }
  if (v == 0x10) {
    p += p[1] + 2;
  } else {
    ++p;
  }
}
}
