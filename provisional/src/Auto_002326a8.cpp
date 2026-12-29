// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* FUN_002326d8(uint32_t*);
extern "C" void FUN_002feaa8(uint32_t*);
extern "C" void Auto_002326a8(uint32_t* arg0) __asm__("Auto_002326a8");
extern "C" void Auto_002326a8(uint32_t* arg0) {
uint32_t* r0 = FUN_002326d8(arg0);
if (r0 == 0) return;
uint32_t* hdr = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) - 8);
uint32_t fn = *hdr;
if (fn != 0) {
  reinterpret_cast<void(*)(uint32_t*)>(static_cast<uintptr_t>(fn))(hdr);
  return;
}
FUN_002feaa8(hdr);
}
