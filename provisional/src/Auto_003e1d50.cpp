// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003e1d80;
extern "C" void Auto_003e1d50(void* arg0) __asm__("Auto_003e1d50");
extern "C" void Auto_003e1d50(void* arg0) {
void* p = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x18);
if (p != 0) {
  uintptr_t* vt = *reinterpret_cast<uintptr_t**>(p);
  uint32_t local = DAT_003e1d80;
  reinterpret_cast<void (*)(void*, uint32_t*, uint32_t)>(vt[3])(p, &local, 0);
}
}
