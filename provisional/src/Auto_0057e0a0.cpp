// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0057e114;
extern "C" uint32_t* Auto_0057e0a0(uint32_t* arg0) __asm__("Auto_0057e0a0");
extern "C" uint32_t* Auto_0057e0a0(uint32_t* arg0) {
uint32_t* self = arg0;
uint32_t field1 = self[1];
uint32_t vtable = DAT_0057e114;
self[0] = vtable;
self[8] = vtable + 0x10u;
if (field1 != 0) {
  uint32_t* mgr = (uint32_t*)self[10];
  uint32_t* vt = (uint32_t*)mgr[0];
  typedef void (*FreeFn)(uint32_t*, uint32_t);
  ((FreeFn)(uintptr_t)vt[4])(mgr, field1);
}
uint32_t field2 = self[2];
if (field2 != 0) {
  uint32_t* mgr = (uint32_t*)self[10];
  uint32_t* vt = (uint32_t*)mgr[0];
  typedef void (*FreeFn)(uint32_t*, uint32_t);
  ((FreeFn)(uintptr_t)vt[4])(mgr, field2);
}
uint32_t field3 = self[3];
if (field3 != 0) {
  uint32_t* mgr = (uint32_t*)self[10];
  uint32_t* vt = (uint32_t*)mgr[0];
  typedef void (*FreeFn)(uint32_t*, uint32_t);
  ((FreeFn)(uintptr_t)vt[4])(mgr, field3);
}
return self;
}
