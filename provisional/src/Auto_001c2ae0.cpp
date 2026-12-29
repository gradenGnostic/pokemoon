// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001c2ae0(void* arg0) __asm__("Auto_001c2ae0");
extern "C" void* Auto_001c2ae0(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = *(const uint32_t*)(uintptr_t)0x001C2B54;
void* r0 = *(void**)(p + 8);
if (r0 != 0) {
  uint32_t* ref = (uint32_t*)((uint8_t*)r0 + 4);
  uint32_t old = *ref;
  *ref = old - 1;
  if (old == 1) {
    uint8_t flag = *(uint8_t*)((uint8_t*)r0 + 8);
    if (flag == 0) {
      *(uint8_t*)((uint8_t*)r0 + 8) = 1;
      void* vtbl = *(void**)r0;
      ((void(*)(void*))*(void**)((uint8_t*)vtbl + 4))(r0);
    }
  }
}
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 4) = 0;
*(uint32_t*)(p + 0xc) = 0;
return arg0;
}
