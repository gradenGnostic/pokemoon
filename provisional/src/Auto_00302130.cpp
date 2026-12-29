// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t* Auto_00302130(int32_t* arg0, int32_t* arg1) __asm__("Auto_00302130");
extern "C" int32_t* Auto_00302130(int32_t* arg0, int32_t* arg1) {
uint32_t* self = (uint32_t*)arg0;
uint32_t* other = (uint32_t*)arg1;
uint32_t cur = self[0];
uint32_t next = other[0];
if (cur != next) {
  *(uint32_t*)((uint8_t*)(uintptr_t)next + 0x1C) = *(uint32_t*)((uint8_t*)(uintptr_t)next + 0x1C) + 1;
  uint32_t oldv = self[0];
  uint32_t c = *(uint32_t*)((uint8_t*)(uintptr_t)oldv + 0x1C) - 1;
  *(uint32_t*)((uint8_t*)(uintptr_t)oldv + 0x1C) = c;
  if (c == 0) {
    if (oldv != 0) {
      uint32_t r = ((uint32_t (*)(uint32_t))(uintptr_t)0x003028E4)(oldv);
      ((void (*)(uint32_t))(uintptr_t)0x0030181C)(r);
    }
  }
  self[0] = other[0];
}
return (int32_t*)self;
}
