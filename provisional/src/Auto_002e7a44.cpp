// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002e7a44(void* arg0) __asm__("_ZN3app2ui6UIView6UpdateEv");
extern "C" void Auto_002e7a44(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0x40) == 0) *(uint8_t*)(self + 0x6E) = 1;
uint32_t count = *(uint32_t*)(self + 0x44);
if (count != 0) {
  uint8_t* it = self + 0x48;
  uint32_t i = 0;
  while (i < count) {
    it = (uint8_t*)(uintptr_t)*(uint32_t*)(it + 4);
    uint8_t* child = (uint8_t*)(uintptr_t)*(uint32_t*)(it - 4);
    *(uint8_t*)(child + 0x6E) = *(uint8_t*)(self + 0x6E);
    uint32_t cv = *(uint32_t*)child;
    ((void (*)(uint8_t*))(uintptr_t)*(uint32_t*)(uintptr_t)(cv + 0x34))(child);
    if (*(uint32_t*)(self + 0x44) != count) break;
    child = (uint8_t*)(uintptr_t)*(uint32_t*)(it - 4);
    i++;
    *(uint8_t*)(self + 0x6E) = *(uint8_t*)(child + 0x6E);
    if (i >= count) break;
  }
}
uint32_t sv = *(uint32_t*)self;
int32_t r = ((int32_t (*)(uint8_t*))(uintptr_t)*(uint32_t*)(uintptr_t)(sv + 0x50))(self);
if (r == 0) *(uint8_t*)(self + 0x6E) = 0;
if (*(uint8_t*)(self + 0x6F) == 1) {
  sv = *(uint32_t*)self;
  int32_t ok = ((int32_t (*)(uint8_t*))(uintptr_t)*(uint32_t*)(uintptr_t)(sv + 0x40))(self);
  if (ok != 0 && *(uint32_t*)(self + 0x60) != 0) {
    ((void (*)(uint8_t*))(uintptr_t)0x0031179C)(self);
    return;
  }
}
return;
}
