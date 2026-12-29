// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void*, int32_t);
extern "C" int32_t Auto_0026ef7c(uint8_t* arg0, uint8_t* arg1, const uint8_t* arg2, int32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0026ef7c");
extern "C" int32_t Auto_0026ef7c(uint8_t* arg0, uint8_t* arg1, const uint8_t* arg2, int32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t r4 = 0;
uint32_t r6 = 0;
uint32_t r8 = 0;
const uint8_t* sl = arg2;
uint8_t sb = sl[0];
uint32_t fp = arg5;
uint32_t r5 = arg4;
uint32_t r7 = 0;
FUN_002fe954(arg1, arg3 << 4);
const uint8_t* base = (const uint8_t*)arg0;
while (1) {
 if (r5 == sb) {
  uint8_t* p = (uint8_t*)arg1 + r7 * 16;
  if (r6 != 0) r4 += 6;
  *(uint16_t*)p = (uint16_t)r6;
  *(uint32_t*)(p + 4) = r8;
  *(uint32_t*)(p + 8) = r4 - r8;
  ++r7;
  sb = sl[r7];
  if (r6 != 0) r6 = 0;
  r8 = r4;
 }
 if (r5 == fp) break;
 const uint8_t* entry = base + r5 * 12;
 uint32_t v0 = *(const uint32_t*)entry;
 if (v0 != 0) {
  uint8_t b = *(entry + 0xb);
  r4 += 0xc;
  if (b == 0) {
   if (v0 > 4) {
    if ((v0 & 1u) != 0) v0 += 1;
    r4 += v0;
   }
  }
  ++r6;
 }
 ++r5;
}
return (int32_t)r4;
}
