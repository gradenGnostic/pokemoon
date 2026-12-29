// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001d0a44;
extern void* FUN_002302d8(uint32_t*);
extern void FUN_0017a54c(void*);
extern "C" void Auto_001d0a08(uint32_t* arg0) __asm__("Auto_001d0a08");
extern "C" void Auto_001d0a08(uint32_t* arg0) {
void* member = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x40);
*arg0 = DAT_001d0a44;
if (member != 0) {
  void** vtable = *reinterpret_cast<void***>(member);
  void (*fn)(void*) = reinterpret_cast<void (*)(void*)>(vtable[1]);
  fn(member);
}
void* r = FUN_002302d8(arg0);
FUN_0017a54c(r);
}
