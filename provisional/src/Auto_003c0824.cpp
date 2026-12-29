// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_003c0824(uint32_t* arg0) __asm__("Auto_003c0824");
extern "C" uint32_t* Auto_003c0824(uint32_t* arg0) {
void** g = (void**)(uintptr_t)*(uint32_t*)(uintptr_t)0x003C0864;
if (*g != 0) {
  FUN_001074bc(0, 0, 0);
}
*g = arg0;
*(uint32_t*)arg0 = 0;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
return arg0;
}
