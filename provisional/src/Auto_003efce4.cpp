// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003efce4(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003efce4");
extern "C" void Auto_003efce4(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = (uint8_t*)arg0;
uint32_t n = arg2;
*(uint32_t*)(p + 0x2c) = n;
if ((int32_t)n > 0) {
  uint32_t i = n & 1u;
  uint32_t j = 0;
  if (i == 1u) {
    *(uint32_t*)(p + 0x30) = arg1[0];
    j = 1;
  }
  while ((int32_t)i < (int32_t)n) {
    *(uint32_t*)(p + 0x30 + j * 4u) = arg1[j];
    j = j + 1u;
    *(uint32_t*)(p + 0x30 + j * 4u) = arg1[j];
    j = j + 1u;
    i = i + 2u;
  }
}
*(uint32_t*)(p + 0x5c) = arg3;
}
