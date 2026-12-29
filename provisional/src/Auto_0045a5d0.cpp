// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_0045a5d0(uint8_t* arg0) __asm__("Auto_0045a5d0");
extern "C" bool Auto_0045a5d0(uint8_t* arg0) {
uint8_t* self = arg0;
uint8_t* p = *(uint8_t**)(self + 8);
if (p == 0) return true;
if (((int32_t (*)(uint8_t*))(uintptr_t)0x002EFDC8u)(p) == 0) return false;
p = *(uint8_t**)(self + 8);
if (p != 0) {
  ((void (*)(uint8_t*))(uintptr_t)0x002F024Cu)(p);
  ((void (*)(void))(uintptr_t)0x0030181Cu)();
  *(uint8_t**)(self + 8) = 0;
}
uint8_t* list = *(uint8_t**)(self + 0x18);
uint8_t* it = *(uint8_t**)(list + 4);
while (it != list) {
  uint8_t* obj = *(uint8_t**)(it + 0x1C);
  if (obj != 0) {
    (*(void (**)(uint8_t*))(*(uint8_t**)obj + 4))(obj);
    *(uint8_t**)(it + 0x1C) = 0;
  }
  obj = *(uint8_t**)(it + 0x20);
  if (obj != 0) {
    (*(void (**)(uint8_t*))(*(uint8_t**)obj + 4))(obj);
    *(uint8_t**)(it + 0x20) = 0;
  }
  it = *(uint8_t**)(it + 4);
  list = *(uint8_t**)(self + 0x18);
}
uint8_t* q = *(uint8_t**)(self + 0x1C);
if (q != 0) {
  ((void (*)(uint8_t*))(uintptr_t)0x00357CD8u)(q);
  *(uint8_t**)(self + 0x1C) = 0;
}
q = *(uint8_t**)(self + 0x18);
if (q != 0) {
  ((void (*)(uint8_t*))(uintptr_t)0x0030181Cu)(q);
  *(uint8_t**)(self + 0x18) = 0;
}
*(uint32_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 0x24) = 0;
*(uint32_t*)(self + 0x28) = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x0C) = 0;
*(uint32_t*)(self + 0x10) = 0;
return true;
}
