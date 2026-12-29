// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_047aa6c(void*, uint32_t);
uint32_t sub_0017b918(void*);
void sub_0017b9dc(void*);
extern "C" void Auto_0020fdd8(void* arg0) __asm__("Auto_0020fdd8");
extern "C" void Auto_0020fdd8(void* arg0) {
uint8_t* t = (uint8_t*)arg0;
uint8_t sp[0x68];
void* r5 = sub_047aa6c(arg0, 3);
void** p14 = (void**)(t + 0x14);
if (*p14 != 0) {
  void** p44 = (void**)((uint8_t*)*p14 + 0x44);
  if (*p44 != 0) *(void**)((uint8_t*)*p44 + 0x24) = r5;
}
void* r0 = *(void**)(t + 0x10);
if (r0 == 0) return;
if (r5 == 0) {
  void* r6 = r0;
  uint32_t r2 = sub_0017b918(sp);
  void** vt = *(void***)r6;
  ((void(*)(void*, uint32_t, uint32_t))(uintptr_t)vt[13])(r6, 0, r2);
  sub_0017b9dc(sp);
} else {
  void* r1 = *(void**)(t + 8);
  uint32_t field = *(uint32_t*)((uint8_t*)r1 + 0x10);
  void** vt = (void**)*(void**)r0;
  ((void(*)(void*, uint32_t, void*))(uintptr_t)vt[13])(r0, field, (uint8_t*)r5 + 8);
}
}
