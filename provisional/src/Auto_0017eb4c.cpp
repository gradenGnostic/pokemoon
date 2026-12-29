// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001fbcd0(void*, uint8_t, uint8_t);
void* FUN_00232050();
extern "C" uint32_t Auto_0017eb4c(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_0017eb4c");
extern "C" uint32_t Auto_0017eb4c(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
void* r5 = arg0;
void* r0 = *(void**)((uint8_t*)r5 + 0xc);
uint8_t r1 = *(uint8_t*)((uint8_t*)r5 + 4);
uint8_t r2 = *(uint8_t*)((uint8_t*)r5 + 0x10);
r0 = (uint8_t*)r0 + 0x94;
uint32_t r0i = FUN_001fbcd0(r0, r1, r2);
if (r0i != 0) *(uint8_t*)((uint8_t*)r5 + 0x10) = 0;
void* r0p = FUN_00232050();
void* r6 = 0;
if (r0p != 0) r6 = *(void**)((uint8_t*)r0p + 0xc);
void* r0p2 = *(void**)((uint8_t*)r6 + 0x50);
r6 = (uint8_t*)r6 + 0x50;
void* r1p = *(void**)((uint8_t*)r0p2 + 8);
((void(*)(void*))r1p)(r6);
r0p = *(void**)r5;
r1p = *(void**)((uint8_t*)r0p + 0x44);
((void(*)(void*))r1p)(r5);
void* r4 = *(void**)((uint8_t*)*(void**)((uint8_t*)r5 + 0x64) + 8);
while (r4 != *(void**)((uint8_t*)r5 + 0x64)) {
  void* saved = r4;
  void* r0c = *(void**)((uint8_t*)r4 + 0xc);
  if (r0c != 0) {
    do {
      r4 = r0c;
      r0c = *(void**)((uint8_t*)r0c + 8);
    } while (r0c != 0);
  } else {
    void* r0p3 = *(void**)((uint8_t*)r4 + 4);
    void* r2p = *(void**)((uint8_t*)r0p3 + 0xc);
    while (r4 == r2p) {
      r4 = r0p3;
      r0p3 = *(void**)((uint8_t*)r0p3 + 4);
      r2p = *(void**)((uint8_t*)r0p3 + 0xc);
    }
    r2p = *(void**)((uint8_t*)r4 + 0xc);
    if (r2p != r0p3) r4 = r0p3;
  }
  void* a = *(void**)((uint8_t*)saved + 0x34);
  void* b = *(void**)a;
  void* fn = *(void**)((uint8_t*)b + 0x58);
  ((void(*)(void*, uint32_t))fn)(a, 4);
}
r0 = *(void**)r5;
r1p = *(void**)((uint8_t*)r0 + 0x48);
((void(*)(void*))r1p)(r5);
r1p = *(void**)r6;
r0 = r6;
r1p = *(void**)((uint8_t*)r1p + 0xc);
((void(*)(void*))r1p)(r6);
return 1;
}
