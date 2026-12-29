// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00333d30(void* arg0, uint32_t arg1) __asm__("Auto_00333d30");
extern "C" void Auto_00333d30(void* arg0, uint32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
uint32_t r2 = *(uint32_t*)(p + 0x30);
if (r2 != 0 && r2 != 1) {
  uint32_t r1 = r2 & 1;
  while (r2 > r1) r1 += 2;
}
uint32_t count = *(uint32_t*)(p + 0x24);
uint8_t* base = (uint8_t*)*(void**)(p + 0x18);
uint32_t idx = 0;
uint8_t* arr = (uint8_t*)*(void**)(p + 0x1C);
if (count > 0) {
  do {
    *(void**)(arr + idx * 16) = (void*)(base + idx * 4);
    *(uint32_t*)(arr + idx * 16 + 8) = 0;
    *(void**)(arr + idx * 16 + 4) = (void*)(arr + idx * 16 - 16);
    uint32_t next = idx + 1;
    if (count > next) *(void**)(arr + idx * 16 + 8) = (void*)(arr + next * 16);
    uint32_t* arr2 = (uint32_t*)*(void**)(p + 0x20);
    arr2[idx] = 0;
    idx = next;
  } while (count > idx);
}
*(uint32_t*)(p + 0x2C) = 0;
*(void**)(p + 0x28) = (void*)arr;
*(uint32_t*)(p + 0x30) = 0;
}
