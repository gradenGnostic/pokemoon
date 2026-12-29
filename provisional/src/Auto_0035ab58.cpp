// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0035ab58(void* arg0) __asm__("Auto_0035ab58");
extern "C" int32_t Auto_0035ab58(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = *(uint8_t**)(self + 0x10);
uint8_t st = *p;
if (st == 0) { *p = 1; st = 1; }
if (st == 1) {
  uint8_t* obj = *(uint8_t**)(p + 0x0C);
  uint8_t* vt = *(uint8_t**)obj;
  int32_t (*fn)(uint8_t*, uint8_t*) = *(int32_t (**)(uint8_t*, uint8_t*))(vt + 8);
  if (fn(obj, self) == 1) {
    uint8_t* p2 = *(uint8_t**)(self + 0x10);
    *p2 = 2;
    uint8_t* obj2 = *(uint8_t**)(p2 + 0x0C);
    *(uint32_t*)(obj2 + 4) = 0;
  }
  return 0;
}
if (st == 2) {
  uint8_t* obj = *(uint8_t**)(p + 0x0C);
  uint8_t* vt = *(uint8_t**)obj;
  int32_t (*fn)(uint8_t*, uint8_t*) = *(int32_t (**)(uint8_t*, uint8_t*))(vt + 0x0C);
  int32_t r = fn(obj, self);
  self[0x0A] = 1;
  uint8_t b = self[0x0B];
  if (b == 1) {
    self[0x0B] = 0;
  } else if (r != 1) {
    return 0;
  }
  uint8_t* p2 = *(uint8_t**)(self + 0x10);
  *p2 = 3;
  uint8_t* obj2 = *(uint8_t**)(p2 + 0x0C);
  *(uint32_t*)(obj2 + 4) = 0;
  return 0;
}
if (st == 3) {
  self[0x0A] = 0;
  uint8_t* obj = *(uint8_t**)(p + 0x0C);
  uint8_t* vt = *(uint8_t**)obj;
  int32_t (*fn)(uint8_t*, uint8_t*) = *(int32_t (**)(uint8_t*, uint8_t*))(vt + 0x18);
  if (fn(obj, self) == 1) {
    uint8_t* p2 = *(uint8_t**)(self + 0x10);
    *p2 = 4;
    return 1;
  }
  return 0;
}
return 0;
}
