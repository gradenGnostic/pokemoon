// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001082c4(void*,int32_t);
void FUN_00148b68();
extern "C" void Auto_0013a880() __asm__("Auto_0013a880");
extern "C" void Auto_0013a880() {
uint8_t* gA = reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(0x0013A8C0ULL));
uint8_t* gB = reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(0x0013A8C4ULL));
if (*gA == 0 && *gB != 0) {
  void* gC = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(0x0013A8C8ULL));
  FUN_001082c4(gC, 0);
  *gB = 0;
}
FUN_00148b68();
uintptr_t base = *reinterpret_cast<uintptr_t*>(0x0013A8F8ULL);
*reinterpret_cast<uint32_t*>(base + 0xc) = 0;
*reinterpret_cast<uint32_t*>(base + 0x10) = 0;
*reinterpret_cast<uint32_t*>(base + 0x14) = 0;
}
