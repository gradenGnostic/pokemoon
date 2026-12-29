// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0032cb00(void* arg0, uint32_t arg1) __asm__("Auto_0032cb00");
extern "C" uint32_t Auto_0032cb00(void* arg0, uint32_t arg1) {
uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0xC);
if (count <= arg1) return 0u;
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 4);
uint32_t i = 0u;
if (arg1 != 0u) {
  do {
    uint32_t skip = *(uint32_t*)(p + 8);
    p = p + 8;
    i = i + 1u;
    p = p + 8 + skip;
  } while (i < arg1);
}
return *(uint32_t*)(p + 8);
}
