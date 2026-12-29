// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002f9200(void* arg0) __asm__("Auto_002f9200");
extern "C" void Auto_002f9200(void* arg0) {
void* b = *(void**)((uint8_t*)arg0 + 0xb8);
*(uint8_t*)((uint8_t*)b + 8) = 1;
*(uint32_t*)((uint8_t*)arg0 + 0xc0) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0xc5) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0xc4) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0xbc) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0x6d) = 0;
b = *(void**)((uint8_t*)arg0 + 0xb8);
*(uint8_t*)((uint8_t*)b + 8) = 0;
void* a = *(void**)((uint8_t*)arg0 + 0xa0);
if (a != 0) {
  void* vt = *(void**)a;
  void (*fn)(void*) = (void (*)(void*))*(void**)((uint8_t*)vt + 8);
  fn(a);
}
}
