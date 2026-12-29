// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00412450(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00412450");
extern "C" void Auto_00412450(void* arg0, uint32_t arg1, uint32_t arg2) {
void* self = arg0;
uint8_t sb = *(uint8_t*)((uint8_t*)self + 0xc);
*(uint8_t*)((uint8_t*)self + 0xc) = (uint8_t)(sb & 0x10);
void* G = *(void**)0x412550;
uint32_t r8 = *(uint32_t*)((uint8_t*)G + 0x60);
uint32_t r7 = *(uint32_t*)((uint8_t*)G + 0x64);
void* field = *(void**)((uint8_t*)self + 4);
uint8_t b = *(uint8_t*)((uint8_t*)field + 0x80);
void* arr[5];
uint32_t buf[5];
uint32_t i = 0;
while (i < 5) { arr[i] = 0; ++i; }
if (b == 0) {
  float s0 = *(float*)((uint8_t*)field + 0x74);
  float s1 = *(float*)0x412554;
  if (!(s0 > s1)) {
    uint32_t r2 = *(uint32_t*)((uint8_t*)self + 8);
    ((void(*)(void*,void*,uint32_t))0x3651c4)(buf, field, r2);
    i = 0;
    while (i < 5) { arr[i] = (void*)(uintptr_t)buf[i]; ++i; }
  } else {
    uint32_t r2 = *(uint32_t*)((uint8_t*)self + 8);
    ((void(*)(void*,void*,uint32_t))0x3657fc)(buf, field, r2);
    i = 0;
    while (i < 5) { arr[i] = (void*)(uintptr_t)buf[i]; ++i; }
  }
} else {
  uint32_t r2 = *(uint32_t*)((uint8_t*)self + 8);
  ((void(*)(void*,void*,uint32_t))0x3657fc)(buf, field, r2);
  i = 0;
  while (i < 5) { arr[i] = (void*)(uintptr_t)buf[i]; ++i; }
}
uint32_t idx = 0;
while (idx < 5) {
  uint8_t bits = *(uint8_t*)((uint8_t*)self + 0xc);
  if (!((bits >> idx) & 1)) { ++idx; continue; }
  void* p = arr[idx];
  if (p == 0) { ++idx; continue; }
  void* vptr = *(void**)p;
  uint32_t ok = ((uint32_t(*)(void*))*(void**)((uint8_t*)vptr + 8))(p);
  if (ok == 0) { ++idx; continue; }
  void* r0 = (void*)((uint8_t*)p + ((int32_t)r7 >> 1));
  void* fn = 0;
  if (r7 & 1) {
    void* p2 = *(void**)r0;
    fn = *(void**)((uint8_t*)p2 + r8);
  } else {
    fn = (void*)(uintptr_t)r8;
  }
  ((void(*)(void*,uint32_t,uint32_t))fn)(r0, arg1, arg2);
  ++idx;
}
*(uint8_t*)((uint8_t*)self + 0xc) = sb;
}
