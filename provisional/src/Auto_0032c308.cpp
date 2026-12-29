// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00324c9c(void*);
extern uint32_t DAT_0032c370;
extern "C" void Auto_0032c308(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0032c308");
extern "C" void Auto_0032c308(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint32_t vt = DAT_0032c370;
*(uint32_t*)(self) = vt;
*(uint32_t*)(self + 8) = vt + 0x20u;
void* child = *reinterpret_cast<void**>(self + 0x20);
if (child != 0) {
  void* cvt = *reinterpret_cast<void**>(child);
  reinterpret_cast<void (*)(void*, void*)>(reinterpret_cast<void**>(cvt)[3])(child, self);
}
*(uint32_t*)(self + 0x20) = 0u;
FUN_00324c9c(self);
}
