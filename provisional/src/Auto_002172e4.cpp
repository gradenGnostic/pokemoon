// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002172e4(void* arg0) __asm__("Auto_002172e4");
extern "C" uint32_t Auto_002172e4(void* arg0) {
void** vt = *(void***)arg0;
void* fn = *(void**)((uint8_t*)vt + 0xc);
uint32_t r = (uint32_t)(uintptr_t)((uint32_t(*)(void*))fn)(arg0);
r -= 5;
uint32_t r4 = 0;
if (r < 10) {
  switch (r) {
    case 0: case 1: case 2: case 3: case 4: case 8: case 9:
      r4 = *(uint32_t*)((uint8_t*)arg0 + 0x14);
      break;
    default:
      break;
  }
}
return r4;
}
