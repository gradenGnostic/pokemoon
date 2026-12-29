// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035b8c8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0035b8c8");
extern "C" void Auto_0035b8c8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* data = *(uint8_t**)((uint8_t*)arg0 + 12);
if (data == 0) {
  ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x0035BE88u)(0u, 0u, 0u, 0u);
  return;
}
uint32_t total = *(uint32_t*)arg0;
uint32_t count = arg2;
uint32_t bit = arg3;
if (bit + count > total) {
  /* bounds assert path observed in disassembly; execution continues */
}
uint32_t byteIndex = bit >> 3;
uint32_t bitInByte = bit & 7u;
uint32_t remaining = count;
if (bitInByte != 0u) {
  uint32_t n = 8u - bitInByte;
  if (n > remaining) n = remaining;
  uint8_t mask = (uint8_t)(((1u << n) - 1u) << bitInByte);
  data[byteIndex] = (uint8_t)(data[byteIndex] & ~mask);
  byteIndex++;
  remaining -= n;
}
while (remaining >= 8u) {
  data[byteIndex++] = 0;
  remaining -= 8u;
}
if (remaining > 0u) {
  uint8_t mask = (uint8_t)((1u << remaining) - 1u);
  data[byteIndex] = (uint8_t)(data[byteIndex] & ~mask);
}
}
