// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00179e38(void* arg0) __asm__("Auto_00179e38");
extern "C" void Auto_00179e38(void* arg0) {
uint8_t* b = (uint8_t*)arg0;
uint32_t begin = *(uint32_t*)(b + 0x9c);
uint32_t end = *(uint32_t*)(b + 0xa0);
uint32_t diff = end - begin;
if (0u >= (diff >> 2)) return;
if (begin == end) return;
uint32_t count = diff >> 2;
if ((int32_t)count > 0) {
  int32_t loops = (int32_t)diff >> 3;
  if (loops != 0) {
    do { --loops; } while (loops != 0);
  }
}
uint32_t aligned = diff & ~3u;
*(uint32_t*)(b + 0xa0) = end - aligned;
}
