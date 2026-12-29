// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d0b98(void* arg0) __asm__("Auto_002d0b98");
extern "C" void Auto_002d0b98(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t count = *(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(base + 4) + 0xC);
if (count == 0) {
  return;
}
for (uint32_t i = 0; i < count; i = i + 1) {
  uint8_t* idx = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x14);
  uint8_t* p4 = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 4);
  uint8_t ix = *(uint8_t*)(idx + i);
  uint8_t* arr = (uint8_t*)(uintptr_t)*(uint32_t*)(p4 + 8);
  uint8_t* elem = (uint8_t*)(uintptr_t)*(uint32_t*)(arr + (uint32_t)ix * 28);
  float s2 = *(float*)(elem + 0x1C);
  float s0 = *(float*)(elem + 0x20);
  uint32_t jcount = *(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(base + 4) + 0xC);
  for (uint32_t j = i; jcount > j; j = j + 1) {
    uint8_t* idx2 = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x14);
    uint8_t* p4b = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 4);
    uint8_t jx = *(uint8_t*)(idx2 + j);
    uint8_t* arr2 = (uint8_t*)(uintptr_t)*(uint32_t*)(p4b + 8);
    uint8_t* elemj = (uint8_t*)(uintptr_t)*(uint32_t*)(arr2 + (uint32_t)jx * 28);
    float s1 = *(float*)(elemj + 0x1C);
    float s3 = *(float*)(elemj + 0x20);
    if ((s2 > s1) || (s0 < s3)) {
      uint8_t* idx3 = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x14);
      s2 = s1;
      s0 = s3;
      uint8_t tmpj = *(uint8_t*)(idx3 + j);
      uint8_t tmpi = *(uint8_t*)(idx3 + i);
      *(uint8_t*)(idx3 + i) = tmpj;
      idx3 = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x14);
      *(uint8_t*)(idx3 + j) = tmpi;
    }
    jcount = *(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(base + 4) + 0xC);
  }
  count = *(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(base + 4) + 0xC);
}
}
