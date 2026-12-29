// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_001ba7f4(void* arg0);
extern uint32_t lit_001A15F8;
extern "C" void Auto_001a1588(void* arg0) __asm__("Auto_001a1588");
extern "C" void Auto_001a1588(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = lit_001A15F8;
uint8_t* obj = *(uint8_t**)(self + 0x40);
if (obj != 0) {
  uint32_t* ref = (uint32_t*)(obj + 4);
  uint32_t v = *ref;
  v = v - 1;
  *ref = v;
  if (v == 0) {
    uint8_t flag = *(uint8_t*)(obj + 8);
    if (flag == 0) {
      *(uint8_t*)(obj + 8) = 1;
      ((void (*)(void*))(*(uint32_t**)(void*)obj)[1])(obj);
    }
  }
  *(uint32_t*)(self + 0x40) = 0;
}
f_001ba7f4(self);
}
