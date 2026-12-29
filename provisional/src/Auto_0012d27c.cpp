// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0012d268(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_0012d27c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0012d27c");
extern "C" uint32_t Auto_0012d27c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t sl;
uint32_t r3 = arg3;
uint32_t r2 = arg2;
uint32_t r6;
sl = (r3 == 0u) ? 32u : (uint32_t)__builtin_clz(r3);
r3 = (sl >= 32u) ? 0u : (r3 << sl);
r3 = r3 + r3;
{
  uint32_t sb = 32u - sl;
  r6 = (sb >= 32u) ? 0u : (r3 >> sb);
  r6 = r6 + ((sl >= 32u) ? 0u : (1u << sl));
  if ((r6 & 1u) != 0u) {
    r6 = 0u - r6 + 1u;
  }
  r6 = (uint32_t)((int32_t)r6 >> 1);
}
(void)r6; /* computed into r6; may be live under nonstandard shared-register convention */
r3 = (sl >= 32u) ? 0u : (r3 << sl);
r2 = r2 - (sl * 2u);
r2 = r2 - 1u;
if ((int32_t)r2 < 0) {
  return FUN_0012d268(arg0, arg1, r2, r3);
}
return arg0;
}
