// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_0049ca64(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_0049ca64");
extern "C" uint8_t* Auto_0049ca64(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* obj = (uint8_t*)arg0;
uintptr_t stride = *(uintptr_t*)(obj + 0x80);
uint8_t* cur = *(uint8_t**)(obj + 0x78) - stride;
uint8_t* end = obj + 0x74 - stride;
uint8_t* candidate = (uint8_t*)0;
while (cur != end) {
  uint32_t v = *(uint32_t*)(cur + 8);
  if (arg1 <= v) {
    if (arg2 == 0) return cur;
    if (candidate == (uint8_t*)0) candidate = cur;
    else {
      uint32_t cv = *(uint32_t*)(candidate + 8);
      if (arg2 == 1) { if (cv > v) candidate = cur; }
      else if (arg2 == 2) { if (cv < v) candidate = cur; }
    }
  }
  cur = *(uint8_t**)(cur + stride + 4) - stride;
}
return candidate;
}
