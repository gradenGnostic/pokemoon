// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001e0bd0;
extern void* DAT_001e0bd4;
void* FUN_00236dcc(void*, void*);
void* FUN_00236f84(void*);
extern "C" uint32_t Auto_001e0ad0(void* arg0, void* arg1) __asm__("Auto_001e0ad0");
extern "C" uint32_t Auto_001e0ad0(void* arg0, void* arg1) {
void* r6 = arg1;
uint8_t sp[8];
void* r7 = DAT_001e0bd0;
void* r1 = *(void**)r7;
r1 = *(void**)((uint8_t*)r1 + 8);
((void(*)(void*))r1)(r7);
void* r8 = DAT_001e0bd4;
void* r0 = *(void**)r8;
void* r0f = *(void**)((uint8_t*)r0 + 0x10);
void* r4 = *(void**)r0f;
while (1) {
  r0 = *(void**)r8;
  r0 = *(void**)((uint8_t*)r0 + 0x10);
  if (r4 == r0) {
    void* r1x = *(void**)r7;
    r1x = *(void**)((uint8_t*)r1x + 0xc);
    ((void(*)(void*))r1x)(r7);
    return 0;
  }
  void* r1n = *(void**)((uint8_t*)r4 + 8);
  void* r0n = *(void**)r1n;
  void* r2n = *(void**)((uint8_t*)r0n + 0xc);
  ((void(*)(void*))r2n)(sp);
  void* r0s = *(void**)(sp + 4);
  void* r1s = *(void**)((uint8_t*)r6 + 4);
  void* r5 = FUN_00236dcc(r0s, r1s);
  FUN_00236f84(sp);
  if (r5 != 0) break;
  r4 = *(void**)r4;
}
void* r0o = *(void**)((uint8_t*)r4 + 8);
if (r0o != 0) {
  void* vt = *(void**)r0o;
  void* fn = *(void**)((uint8_t*)vt + 4);
  ((void(*)(void*))fn)(r0o);
}
r0 = *(void**)r8;
r1 = *(void**)((uint8_t*)r0 + 0x10);
if (r4 != r1) {
  void* a = *(void**)r4;
  void* b = *(void**)((uint8_t*)r4 + 4);
  *(void**)b = a;
  a = *(void**)r4;
  b = *(void**)((uint8_t*)r4 + 4);
  *(void**)((uint8_t*)a + 4) = b;
  void* c = *(void**)((uint8_t*)r0 + 0x14);
  c = (uint8_t*)c - 1;
  *(void**)((uint8_t*)r0 + 0x14) = c;
  void* fh = *(void**)((uint8_t*)r0 + 4);
  *(void**)r4 = fh;
  *(void**)((uint8_t*)r0 + 4) = r4;
}
void* r1x = *(void**)r7;
r1x = *(void**)((uint8_t*)r1x + 0xc);
((void(*)(void*))r1x)(r7);
return 1;
}
