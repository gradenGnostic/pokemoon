// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_003a8380(uint32_t* arg0) __asm__("Auto_003a8380");
extern "C" uint32_t* Auto_003a8380(uint32_t* arg0) {
uint32_t* p = arg0;
*p = *(const uint32_t*)(uintptr_t)0x003A83E8;
for (uint32_t i = 0; i < 3; ++i) {
  uint32_t* slot = (uint32_t*)((uint8_t*)p + 0xc + i * 4);
  if (*slot != 0) {
    void** obj = (void**)*slot;
    ((void(*)(void*))((void**)obj[0])[6])(obj);
    *slot = 0;
  }
}
if (*(uint32_t*)((uint8_t*)p + 0x18) != 0) {
  void** obj = (void**)*(uint32_t*)((uint8_t*)p + 0x18);
  ((void(*)(void*))((void**)obj[0])[6])(obj);
  *(uint32_t*)((uint8_t*)p + 0x18) = 0;
}
return p;
}
