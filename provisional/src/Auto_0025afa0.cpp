// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00108d58(void*);
extern "C" void SVC_0x23(uint32_t);
extern "C" int32_t Auto_0025afa0(uint8_t* arg0) __asm__("Auto_0025afa0");
extern "C" int32_t Auto_0025afa0(uint8_t* arg0) {
uint8_t* p = arg0 + 0x18;
FUN_00108d58(p);
uint32_t* slot = reinterpret_cast<uint32_t*>(p);
uint32_t h = *slot;
if (h) {
  SVC_0x23(h);
  *slot = 0;
}
p = arg0 + 0x10;
FUN_00108d58(p);
slot = reinterpret_cast<uint32_t*>(p);
h = *slot;
if (h) {
  SVC_0x23(h);
  *slot = 0;
}
return static_cast<int32_t>(reinterpret_cast<uintptr_t>(arg0));
}
