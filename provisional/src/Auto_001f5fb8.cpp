// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001f61bc(void*, void*);
extern "C" void Auto_001f5fb8(void* arg0) __asm__("Auto_001f5fb8");
extern "C" void Auto_001f5fb8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj4 = self + 4;
void* vt = *(void**)obj4;
((void (*)(void*))*(void**)((uint8_t*)vt + 8))(obj4);
vt = *(void**)obj4;
((void (*)(void*))*(void**)((uint8_t*)vt + 8))(obj4);
void* r6 = *(void**)(self + 0x80);
void* sb = FUN_001f61bc(self, r6);
if (sb) {
  uint8_t* r7 = self + 4;
  vt = *(void**)obj4;
  ((void (*)(void*))*(void**)((uint8_t*)vt + 8))(obj4);
  *(void**)(self + 0x44) = sb;
  vt = *(void**)r7;
  ((void (*)(void*))*(void**)((uint8_t*)vt + 0x0c))(r7);
}
uint8_t* r5 = self + 4;
vt = *(void**)r5;
((void (*)(void*))*(void**)((uint8_t*)vt + 0x0c))(r5);
if (*(void**)(self + 0x44)) {
  void* o = *(void**)(self + 0x44);
  vt = *(void**)o;
  ((void (*)(void*, void*))*(void**)((uint8_t*)vt + 0x14))(o, self + 0x78);
}
uint8_t* r8 = self + 4;
vt = *(void**)r8;
((void (*)(void*))*(void**)((uint8_t*)vt + 0x0c))(r8);
}
