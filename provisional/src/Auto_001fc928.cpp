// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0058ea24(void*);
void FUN_00190d74(void*);
void* FUN_00240ba0(void*);
void* FUN_00236f84(void*);
extern "C" void* Auto_001fc928(void* arg0) __asm__("Auto_001fc928");
extern "C" void* Auto_001fc928(void* arg0) {
uint32_t r1 = *(const uint32_t*)0x001FC9AC;
*(uint32_t*)arg0 = r1;
void* r0 = (uint8_t*)arg0 + 0xac;
void* ret = FUN_0058ea24(r0);
void* r6 = (uint8_t*)ret - 0xc;
void* r4 = *(void**)r6;
void* r5 = *(void**)((uint8_t*)r6 + 4);
while (r4 != r5) {
  void* t = *(void**)r4;
  t = *(void**)t;
  ((void(*)(void*))t)(r4);
  r4 = (uint8_t*)r4 + 8;
}
r0 = *(void**)r6;
FUN_00190d74(r0);
uint32_t vtbl = *(const uint32_t*)0x001FC9B0;
r6 = (uint8_t*)r6 - 0x48;
*(uint32_t*)r6 = vtbl;
r0 = *(void**)((uint8_t*)r6 + 8);
FUN_00190d74(r0);
r6 = (uint8_t*)r6 - 0x58;
*(uint32_t*)((uint8_t*)r6 + 0x44) = vtbl;
r0 = *(void**)((uint8_t*)r6 + 0x4c);
FUN_00190d74(r0);
void* r0x = (uint8_t*)r6 + 0x24;
void* ret2 = FUN_00240ba0(r0x);
ret2 = (uint8_t*)ret2 - 0xc;
void* ret3 = FUN_00236f84(ret2);
return (uint8_t*)ret3 - 0x18;
}
