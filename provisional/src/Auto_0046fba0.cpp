// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0046fba0(void* arg0) __asm__("Auto_0046fba0");
extern "C" void Auto_0046fba0(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
if (*(uint32_t*)(base + 0x18) == 0) return;
uint8_t* p = base + 8;
uint8_t* head = *(uint8_t**)p;
uint8_t* cur = *(uint8_t**)(head + 4);
if (cur == head) return;
while (1) {
  uint8_t* prev = *(uint8_t**)cur;
  uint8_t* next = *(uint8_t**)(cur + 4);
  *(uint8_t**)(prev + 4) = next;
  *(uint8_t**)next = prev;
  *(uint8_t*)(cur + 0x20) = 0;
  *(uint32_t*)cur = 0;
  *(uint32_t*)(cur + 4) = 0;
  uint32_t cnt = *(uint32_t*)(base + 0x18);
  *(uint32_t*)(base + 0x18) = cnt - 1;
  cur = next;
  if (cur == *(uint8_t**)p) break;
}
}
