// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00325430(void*);
extern void FUN_0032c308(void*);
extern uint32_t DAT_0032faf4;
extern "C" void Auto_0032fa84(uint32_t* arg0) __asm__("Auto_0032fa84");
extern "C" void Auto_0032fa84(uint32_t* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint32_t vt = DAT_0032faf4;
void* child = *reinterpret_cast<void**>(self + 0x7C);
*(uint32_t*)(self + 8) = vt + 0x20u;
*(uint32_t*)(self) = vt;
*(uint32_t*)(self + 0x2C) = vt + 0x34u;
if (child != 0) {
  void* o = *reinterpret_cast<void**>(self + 4);
  void* ov = *reinterpret_cast<void**>(o);
  reinterpret_cast<void (*)(void*)>(reinterpret_cast<void**>(ov)[7])(o);
}
void* a = *reinterpret_cast<void**>(self + 0x70);
if (a != 0) {
  void* b = *reinterpret_cast<void**>(self + 0x78);
  if (b != 0) {
    void* av = *reinterpret_cast<void**>(a);
    reinterpret_cast<void (*)(void*)>(reinterpret_cast<void**>(av)[1])(a);
  }
}
void* r = FUN_00325430(self + 0x2C);
FUN_0032c308(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r) - 0x2C));
}
