// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* GetThreadPointer();
uint32_t svc_0x32(uint32_t);
extern uint32_t* DAT_001700d0;
extern "C" uint32_t Auto_001700a4() __asm__("Auto_001700a4");
extern "C" uint32_t Auto_001700a4() {
uint32_t* tp = GetThreadPointer();
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(tp) + 0x80) = 0x20000;
uint32_t* r4 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(tp) + 0x80);
uint32_t r0 = *DAT_001700d0;
r0 = svc_0x32(r0);
if ((r0 & 0x80000000) == 0) {
  r0 = r4[1];
}
return r0;
}
