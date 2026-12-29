// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001a1588(void*);
void* FUN_001ac764(void*);
extern "C" void Auto_00217efc(uint32_t* arg0) __asm__("Auto_00217efc");
extern "C" void Auto_00217efc(uint32_t* arg0) {
uint32_t* o = arg0;
void* sub = *(void**)((uint8_t*)o + 0x44);
*o = *(uint32_t*)(uintptr_t)0x00217F40;
if (sub != 0) {
  void** vt = *(void***)sub;
  ((void(*)(void*))vt[1])(sub);
  *(void**)((uint8_t*)o + 0x44) = 0;
}
void* r0 = FUN_001a1588((uint8_t*)o + 0x48);
r0 = (uint8_t*)r0 - 0x48;
FUN_001ac764(r0);
}
