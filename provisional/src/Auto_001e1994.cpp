// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* VTABLE1;
extern void* VTABLE2;
extern void* G1;
extern void* G2;
extern void* G3;
extern void* G4;
void* FUN_0x00190d9c(uint32_t);
void FUN_0x001794d4(void*, void*, void*);
void* FUN_0x00230240(void*, uint32_t, void*);
void FUN_0x00230218(void*);
void FUN_0x00236f84(void*);
void* FUN_0x00232050();
void FUN_0x00247bcc(void*, void*, uint32_t);
extern "C" void Auto_001e1994(void* arg0) __asm__("Auto_001e1994");
extern "C" void Auto_001e1994(void* arg0) {
void* r4 = arg0;
void* alloc = FUN_0x00190d9c(0x50);
void* obj = 0;
if (alloc != 0) {
  uint32_t sp[3] = { (uint32_t)G1, 0, 0 };
  FUN_0x001794d4((uint8_t*)sp + 4, G2, G1);
  float s16 = *(float*)G3;
  float s17 = *(float*)((uint8_t*)G3 + 4);
  obj = FUN_0x00230240(alloc, 0, (uint8_t*)sp + 8);
  *(void**)obj = VTABLE1;
  *(uint32_t*)((uint8_t*)obj + 0x3c) = 0;
  float s18 = *(float*)((uint8_t*)obj + 0x24);
  FUN_0x00230218(obj);
  *(float*)((uint8_t*)obj + 0x24) = s18;
  *(void**)obj = VTABLE2;
  *(void**)((uint8_t*)obj + 0x48) = r4;
  *(float*)((uint8_t*)obj + 0x40) = s16;
  *(float*)((uint8_t*)obj + 0x44) = s17;
  *(uint32_t*)((uint8_t*)obj + 0x4c) = 0;
  *(void**)((uint8_t*)r4 + 0x5c) = obj;
  FUN_0x00236f84(sp);
} else {
  *(void**)((uint8_t*)r4 + 0x5c) = 0;
}
void* o = *(void**)((uint8_t*)r4 + 0x5c);
void* g4 = G4;
*(uint32_t*)((uint8_t*)o + 0x3c) = *(uint32_t*)((uint8_t*)g4 + 0x10);
uint32_t* p4 = (uint32_t*)((uint8_t*)o + 4);
*p4 = *p4 + 1;
void* t = FUN_0x00232050();
void* r7 = 0;
if (t) r7 = *(void**)((uint8_t*)t + 0xc);
FUN_0x00247bcc(r7, o, 0);
}
