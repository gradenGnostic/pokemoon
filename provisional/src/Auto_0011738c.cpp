// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0011738c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("__aeabi_ldivmod");
extern "C" uint32_t Auto_0011738c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t nlo = arg0;
uint32_t nhi = arg1;
uint32_t dlo = arg2;
uint32_t dhi = arg3;
uint32_t sign = ((nhi >> 1) ^ (dhi >> 1));
if (((int32_t)nhi) < 0) { uint32_t tnlo = (0u - nlo); nhi = (0u - nhi) - (nlo != 0u ? 1u : 0u); nlo = tnlo; }
if (((int32_t)dhi) < 0) { uint32_t tdlo = (0u - dlo); dhi = (0u - dhi) - (dlo != 0u ? 1u : 0u); dlo = tdlo; }
uint32_t qlo = 0;
uint32_t qhi = 0;
uint32_t rlo = 0;
uint32_t rhi = 0;
int32_t i;
for (i = 63; i >= 0; --i) {
  uint32_t carry = (rlo >> 31) & 1u;
  rlo = (rlo << 1);
  rhi = (rhi << 1) | carry;
  uint32_t bit = 0;
  if (i >= 32) { bit = (nhi >> (i - 32)) & 1u; } else { bit = (nlo >> i) & 1u; }
  rlo |= bit;
  bool ge;
  if (rhi > dhi) { ge = true; } else if (rhi < dhi) { ge = false; } else { ge = (rlo >= dlo); }
  if (ge) {
    uint32_t borrow = (rlo < dlo) ? 1u : 0u;
    rlo = rlo - dlo;
    rhi = rhi - dhi - borrow;
    if (i >= 32) { qhi |= (1u << (i - 32)); } else { qlo |= (1u << i); }
  }
}
if ((sign & 0x40000000u) != 0u) { uint32_t tqlo = (0u - qlo); qhi = (0u - qhi) - (qlo != 0u ? 1u : 0u); qlo = tqlo; }
if ((sign & 0x80000000u) != 0u) { uint32_t trlo = (0u - rlo); rhi = (0u - rhi) - (rlo != 0u ? 1u : 0u); rlo = trlo; }
arg2 = rlo;
arg3 = rhi;
return qlo;
}
