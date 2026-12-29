// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00324c98(void*);
extern uint32_t DAT_0032bb24;
extern "C" void Auto_0032bad0(void* arg0) __asm__("Auto_0032bad0");
extern "C" void Auto_0032bad0(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint32_t vt = DAT_0032bb24;
void* child = *reinterpret_cast<void**>(self + 0x48);
*(uint32_t*)(self) = vt;
*(uint32_t*)(self + 8) = vt + 0x1Cu;
if (child != 0) {
  void* cvt = *reinterpret_cast<void**>(child);
  reinterpret_cast<void (*)(void*)>(reinterpret_cast<void**>(cvt)[4])(child);
}
void* a = FUN_00324c98(self);
void* b = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(a) + 4);
void* bvt = *reinterpret_cast<void**>(b);
reinterpret_cast<void (*)(void*, void*)>(reinterpret_cast<void**>(bvt)[4])(b, a);
}
