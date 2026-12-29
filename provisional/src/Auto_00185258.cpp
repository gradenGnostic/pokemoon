// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void);
void* FUN_0053f958(void*);
void FUN_0017a54c(void*);
extern void* GLOBAL_001852D8;
extern "C" void Auto_00185258(void* arg0) __asm__("Auto_00185258");
extern "C" void Auto_00185258(void* arg0) {
*reinterpret_cast<void**>(arg0) = GLOBAL_001852D8;
void* r5 = reinterpret_cast<void*>((uintptr_t)FUN_00245a60() + 0x50);
void** vtbl = *reinterpret_cast<void***>(r5);
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtbl + 8))(r5);
while (*reinterpret_cast<void**>((uint8_t*)arg0 + 0x18) != 0) {
  void* r0 = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x14);
  void** vtbl_this = *reinterpret_cast<void***>(arg0);
  r0 = *reinterpret_cast<void**>((uint8_t*)r0 + 8);
  void* arg1 = *reinterpret_cast<void**>((uint8_t*)r0 + 0x14);
  reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((uint8_t*)vtbl_this + 0xc))(arg0, arg1);
}
void** vtbl2 = *reinterpret_cast<void***>(r5);
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtbl2 + 0xc))(r5);
void* r0 = FUN_0053f958(arg0);
FUN_0017a54c(r0);
}
