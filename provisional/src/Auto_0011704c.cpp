// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0011704c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("__aeabi_uldivmod");
extern "C" uint32_t Auto_0011704c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (arg2 == 0U && arg3 == 0U) return 0ULL; uint32_t nlo = arg0; uint32_t nhi = arg1; uint32_t dlo = arg2; uint32_t dhi = arg3; uint32_t qlo = 0U; uint32_t qhi = 0U; uint32_t rlo = 0U; uint32_t rhi = 0U; for (int i = 63; i >= 0; --i) { rhi = (rhi << 1) | ((rlo >> 31) & 1U); rlo <<= 1; uint32_t src = (i >= 32) ? nhi : nlo; uint32_t bit = (src >> (i & 31)) & 1U; rlo |= bit; int ge = (rhi > dhi) || ((rhi == dhi) && (rlo >= dlo)); if (ge) { uint32_t borrow = (rlo < dlo) ? 1U : 0U; rlo -= dlo; rhi = rhi - dhi - borrow; if (i >= 32) qhi |= (1U << (i - 32)); else qlo |= (1U << i); } } return ((unsigned long long)qhi << 32) | (unsigned long long)qlo;
}
