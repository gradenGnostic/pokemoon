// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001a1588(void* arg0);
void* FUN_001ac764(void* arg0);
extern "C" void* Auto_00224d14(void* arg0) __asm__("Auto_00224d14");
extern "C" void* Auto_00224d14(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t vt = *(const uint32_t*)(uintptr_t)0x00224D5CU;
*(uint32_t*)p = vt;
void* member = *(void**)(p + 0x44);
if (member != (void*)0) {
  void* vtbl = *(void**)member;
  void (*dtor)(void*) = *(void (**)(void*))((uint8_t*)vtbl + 4);
  dtor(member);
  *(void**)(p + 0x44) = (void*)0;
}
void* r0 = FUN_001a1588((void*)(p + 0x48));
r0 = (void*)((uint8_t*)r0 - 0x48);
return FUN_001ac764(r0);
}
