// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00233de8(void*);
void* FUN_00190d9c(uint32_t);
void FUN_0017b890(void*, int32_t);
int32_t FUN_001ccde8(void*, void*, int32_t, int32_t, void*, uint32_t, float, int32_t, float);
void FUN_0058a81c(void*);
extern "C" int32_t Auto_001cd2c4(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, double arg4) __asm__("Auto_001cd2c4");
extern "C" int32_t Auto_001cd2c4(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, double arg4) {
void* fp = arg0;
int32_t param3 = arg2;
uint32_t param4 = arg3;
double param5 = arg4;
float s16 = *(const float*)(const void*)&param5;
float s17 = *(const float*)((const uint8_t*)(const void*)&param5 + 4);
uint8_t obj[0x20];
void* sb = obj;
FUN_00233de8(sb);
void** f0 = (void**)sb;
void** f1 = (void**)((uint8_t*)sb + 4);
void** f2 = (void**)((uint8_t*)sb + 8);
void** f3 = (void**)((uint8_t*)sb + 12);
void** f4 = (void**)((uint8_t*)sb + 16);
void* r6 = *f4;
int32_t r8 = param3;
int32_t sl = 0;
void* r4;
void* r0ptr = *f1;
if (r0ptr != 0) {
 r4 = *f1;
 *f1 = *(void**)r4;
} else {
 if (*f2 == *f3) {
  void* old0 = *f0;
  uint32_t cap;
  if (old0 == 0) cap = 0x20;
  else {
   uint32_t oldcap = *(uint32_t*)((uint8_t*)old0 + 4);
   cap = oldcap + (oldcap >> 1) + (oldcap >> 3);
   uint32_t r0v = oldcap + 0x20;
   if (r0v > cap) cap = r0v;
  }
  void* r5 = FUN_00190d9c(0xc);
  uint32_t bytes = (cap * 7) << 4;
  void* data = FUN_00190d9c(bytes);
  *(void**)((uint8_t*)r5 + 8) = data;
  *(void**)r5 = old0;
  *(uint32_t*)((uint8_t*)r5 + 4) = cap;
  *f0 = r5;
  *f2 = data;
  *f3 = (void*)((uint8_t*)data + bytes);
 }
 r4 = *f2;
 *f2 = (void*)((uint8_t*)r4 + 0x70);
}
FUN_0017b890((uint8_t*)r4 + 8, r8);
*(void**)r4 = r6;
void* tmp = *(void**)((uint8_t*)r6 + 4);
*(void**)((uint8_t*)r4 + 4) = tmp;
tmp = *(void**)((uint8_t*)r6 + 4);
*(void**)tmp = r4;
*(void**)((uint8_t*)r6 + 4) = r4;
uint32_t* count = (uint32_t*)((uint8_t*)sb + 0x14);
*count = *count + 1;
uint32_t sp4 = param4;
int32_t ret = (int32_t)FUN_001ccde8(fp, arg1, 0, 0, sb, sp4, s16, 0, s17);
FUN_0058a81c(sb);
return ret;
}
