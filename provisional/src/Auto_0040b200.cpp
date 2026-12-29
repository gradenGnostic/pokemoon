// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00358168(uint32_t*, uint32_t);
int32_t FUN_002687c0(uint32_t*, uint32_t);
void FUN_00358090(uint32_t*);
extern "C" uint8_t* Auto_0040b200(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0040b200");
extern "C" uint8_t* Auto_0040b200(uint32_t* arg0, uint32_t arg1) {
uint32_t r4 = arg1;
uint8_t* r5 = (uint8_t*)(uintptr_t)0x0040B274;
if (*(uint8_t*)r5 != 0u) return (uint8_t*)0;
if (arg0 != 0) {
  uint32_t* p = FUN_00358168(arg0, r4);
  *(uint32_t*)(r5 + 4) = (uint32_t)(uintptr_t)p;
}
uint32_t* g = *(uint32_t**)(r5 + 4);
int32_t r0 = FUN_002687c0(g, r4);
r4 = (uint32_t)r0;
if (r0 >= 0) {
  *(uint8_t*)r5 = 1u;
} else {
  uint32_t* g2 = *(uint32_t**)(r5 + 4);
  if (g2 != 0) {
    FUN_00358090(g2);
    *(uint32_t*)(r5 + 4) = 0u;
  }
}
return (uint8_t*)(uintptr_t)(uint32_t)r4;
}
