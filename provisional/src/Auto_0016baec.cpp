// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00169004(uint32_t*, uint32_t, uint32_t, uint32_t, uint8_t*, uint32_t, int32_t);
extern "C" int32_t Auto_0016baec(uint32_t* arg0, uint32_t* arg1, uint8_t* arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_0016baec");
extern "C" int32_t Auto_0016baec(uint32_t* arg0, uint32_t* arg1, uint8_t* arg2, uint32_t arg3, int32_t arg4) {
uint32_t total = 0;
uint8_t *buf = arg2;
uint32_t len = arg3;
if (len == 0) {
  *arg1 = total;
  return 0;
}
while (1) {
  uint32_t flags = arg0[0];
  uint32_t cur_lo = arg0[1];
  uint32_t cur_hi = arg0[2];
  if (arg4 == 0) {
    flags |= 1u;
  } else {
    flags &= ~1u;
  }
  arg0[0] = flags;
  uint32_t out = 0;
  int32_t r = FUN_00169004(&out, flags & ~1u, cur_lo, cur_hi, buf, len, arg4);
  if (r < 0) {
    return r;
  }
  uint32_t done = out;
  total += done;
  /* 64-bit offset += sign-extended 32-bit done (matches adds/adc asr #31) */
  uint64_t sum = ((uint64_t)cur_hi << 32) | (uint64_t)cur_lo;
  sum += (uint64_t)(int64_t)(int32_t)done;
  arg0[1] = (uint32_t)sum;
  arg0[2] = (uint32_t)(sum >> 32);
  if (done == len) {
    break;
  }
  if (done == 0) {
    break;
  }
  buf += done;
  len -= done;
}
*arg1 = total;
return 0;
}
