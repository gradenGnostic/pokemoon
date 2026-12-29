// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00373030(void*);
void FUN_00373554(void*);
void FUN_00373640(void*, void*);
extern "C" uint32_t Auto_00258318(uint32_t arg0, uint32_t arg1) __asm__("Auto_00258318");
extern "C" uint32_t Auto_00258318(uint32_t arg0, uint32_t arg1) {
uint8_t* g = (uint8_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0025838c;
uint32_t* h = (uint32_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x00258390;
if (*g != 0) return 0;
*h = arg0;
*(uint32_t*)((uint8_t*)h + 4) = arg1;
*(uint8_t*)((uint8_t*)h + 8) = 1;
FUN_00373030(h);
uint32_t* iobj = (uint32_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x00258394;
uint32_t iv = *iobj;
uint32_t r4 = 0;
if (iv > 0) {
  uint32_t* ip = (uint32_t*)(uintptr_t)*(iobj + 2);
  r4 = *ip;
}
FUN_00373554((void*)(uintptr_t)r4);
uint32_t* jobj = (uint32_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x00258398;
FUN_00373640((void*)(uintptr_t)*jobj, (void*)(uintptr_t)r4);
*(g + 1) = 0x0d;
*g = 1;
return 1;
}
