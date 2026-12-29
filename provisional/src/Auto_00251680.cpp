// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t G_0025170c;
void FUN_002585d0(void*);
void FUN_0025865c(void*);
void* FUN_00108b84(void*, const void*, uint32_t);
extern "C" uint32_t Auto_00251680(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_00251680");
extern "C" uint32_t Auto_00251680(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) {
uint8_t* r5 = (uint8_t*)arg0;
uint8_t* r8 = r5 + 0x1158;
void* r7 = arg1;
uint32_t* sb = arg2;
uint32_t r6 = arg3;
FUN_002585d0(r8);
uint32_t r4;
if (r7 == (void*)0 || sb == (uint32_t*)0) {
  r4 = G_0025170c;
  FUN_0025865c(r8);
  return r4;
}
r4 = 0;
while (true) {
  uint32_t r0 = *(uint32_t*)(r5 + 0x28);
  if (!(r0 > r4)) break;
  if (!(r6 > r4)) break;
  FUN_00108b84(r5 + (uintptr_t)r4 * 264u + 0xd0, (const void*)((uintptr_t)r7 + (uintptr_t)r4 * 264u), 0x108u);
  r4++;
}
*sb = r4;
r4 = 0;
FUN_0025865c(r8);
return r4;
}
