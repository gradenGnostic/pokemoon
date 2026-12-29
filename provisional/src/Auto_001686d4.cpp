// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001686d4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_001686d4");
extern "C" uint32_t Auto_001686d4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t base_lo = *(uint32_t*)((uint8_t*)arg0 + 8);
uint32_t base_hi = *(uint32_t*)((uint8_t*)arg0 + 12);
uint32_t end_lo = *(uint32_t*)((uint8_t*)arg0 + 16);
uint32_t end_hi = *(uint32_t*)((uint8_t*)arg0 + 20);
uint32_t diff_lo = end_lo - base_lo;
uint32_t borrow = (end_lo < base_lo) ? 1u : 0u;
uint32_t diff_hi = end_hi - base_hi - borrow;
uint64_t sum = (uint64_t)arg2 + (uint64_t)arg5;
uint32_t sum_lo = (uint32_t)sum;
uint32_t sum_hi = arg3 + (uint32_t)(sum >> 32);
uint64_t diff64 = ((uint64_t)diff_hi << 32) | diff_lo;
uint64_t sum64 = ((uint64_t)sum_hi << 32) | sum_lo;
uint32_t adj = arg5;
if ((int64_t)(diff64 - sum64) < 0) {
  adj = diff_lo - arg2;
}
int32_t mode = *(int32_t*)((uint8_t*)arg0 + 24);
uint32_t idx;
if (mode == 0) {
  idx = 2;
} else if (mode < 0) {
  idx = (mode >= -8) ? 1u : 0u;
} else {
  idx = (mode <= 8) ? 3u : 4u;
}
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 4);
void* obj = *(void**)(base + idx * 4 + 12);
uint32_t out_lo = arg2 + base_lo;
uint32_t out_hi = arg3 + base_hi + ((out_lo < arg2) ? 1u : 0u);
void* fn = *(void**)(*(void**)obj);
return ((uint32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn)(obj, arg1, out_lo, out_hi, arg4, adj);
}
