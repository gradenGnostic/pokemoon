// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003707b8(uint32_t arg0, uint32_t* arg1, uint8_t* arg2, uint32_t arg3) __asm__("Auto_003707b8");
extern "C" void Auto_003707b8(uint32_t arg0, uint32_t* arg1, uint8_t* arg2, uint32_t arg3) {
uint32_t idx = arg3 >> 3U;
void** vtbl = (void**)*(void**)arg1;
((void(*)(void*, void*, uint32_t))vtbl[0])((void*)arg1, (void*)arg2, idx);
uint32_t rem = arg3 & 7U;
if (rem != 0U) {
  uint8_t tmp = 0U;
  ((void(*)(void*, void*, uint32_t))vtbl[0])((void*)arg1, (void*)&tmp, 1U);
  uint8_t mask = (uint8_t)(0xFFU << rem);
  uint8_t* data = (uint8_t*)arg2;
  data[idx] = (uint8_t)(data[idx] & mask);
  data[idx] = (uint8_t)(data[idx] | (tmp & (uint8_t)(0xFFU & ~mask)));
}
}
