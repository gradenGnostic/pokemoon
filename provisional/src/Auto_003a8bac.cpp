// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003a8bac(void* arg0, uint32_t arg1) __asm__("Auto_003a8bac");
extern "C" uint32_t Auto_003a8bac(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
for (;;) {
  uint32_t count = *(uint32_t*)(base + 0x18);
  if (count == 0) return 0;
  uint32_t capacity = *(uint32_t*)(base + 0x10);
  uint32_t start = *(uint32_t*)(base + 0x14);
  uint32_t idx = ((count - 1U) + start) % capacity;
  uint8_t* buf = *(uint8_t**)(base + 0x0C);
  uint8_t val = *(buf + idx * 28U);
  uint32_t cur = *(uint32_t*)(base + 0x18);
  if (val == (uint8_t)arg1) {
    if (cur != 0) *(uint32_t*)(base + 0x18) = cur - 1U;
    return 1;
  }
  if (cur != 0) *(uint32_t*)(base + 0x18) = cur - 1U;
}
}
