// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0028092c(int16_t* arg0, int16_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) __asm__("Auto_0028092c");
extern "C" int32_t Auto_0028092c(int16_t* arg0, int16_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) {
int32_t r6;
int32_t r5v;
if (arg2 < 0) {
  int32_t ip = 0 - arg2;
  if (ip > arg4) {
    r6 = arg2 + arg4;
  } else {
    r6 = 0;
  }
} else {
  if (arg4 < arg2) {
    r6 = arg2 - arg4;
  } else {
    r6 = 0;
  }
}
if (arg3 < 0) {
  int32_t t = 0 - arg3;
  if (t > arg4) {
    r5v = arg3 + arg4;
  } else {
    r5v = 0;
  }
} else {
  if (arg4 < arg3) {
    r5v = arg3 - arg4;
  } else {
    r5v = 0;
  }
}
int32_t fp = arg5 - arg4;
int32_t dist2 = (int32_t)((uint32_t)r6 * (uint32_t)r6 + (uint32_t)r5v * (uint32_t)r5v);
int32_t fp2 = (int32_t)((uint32_t)fp * (uint32_t)fp);
if (fp2 <= dist2) {
  uint32_t r7 = (uint32_t)dist2 << 14;
  int32_t denom = 0;
  if ((int32_t)r7 > 0) {
    uint32_t r0v = r7;
    uint32_t r4v = 1u;
    if (r7 > 1u) {
      do {
        r4v <<= 1;
        r0v >>= 1;
      } while (r0v > r4v);
    }
    uint32_t r8v = r4v;
    for (;;) {
      r8v = r4v;
      if (r8v == 0u) {
        break;
      }
      uint32_t q = r7 / r8v;
      r4v = (q + r4v) >> 1;
      if (r4v >= r8v) {
        break;
      }
    }
    denom = (int32_t)r8v;
  }
  if (denom != 0) {
    int32_t scale = (int32_t)((uint32_t)fp << 7);
    r6 = (int16_t)((int32_t)(((int32_t)r6 * scale) / denom));
    r5v = (int16_t)((int32_t)(((int32_t)r5v * scale) / denom));
  } else {
    r6 = 0;
    r5v = 0;
  }
}
*arg0 = (int16_t)r6;
*arg1 = (int16_t)r5v;
return (int32_t)(int16_t)fp;
}
