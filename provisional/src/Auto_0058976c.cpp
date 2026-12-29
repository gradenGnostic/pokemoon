// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003651c4(void*, void*, void*);
void FUN_003657fc(void*, void*, void*);
extern "C" float Auto_0058976c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0058976c");
extern "C" float Auto_0058976c(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* o = (uint8_t*)arg0;
float s16 = 0.0f;
void* p0 = *(void**)(o + 4);
void* r2 = (void*)*(uintptr_t*)(o + 8);
void* arr[5];
if (*(uint8_t*)((uint8_t*)p0 + 0x80) == 0 && *(float*)((uint8_t*)p0 + 0x74) <= s16) {
  void* b[5];
  FUN_003651c4(b, p0, r2);
  for (int i = 0; i < 5; i++) arr[i] = b[i];
} else {
  void* b[5];
  FUN_003657fc(b, p0, r2);
  for (int i = 0; i < 5; i++) arr[i] = b[i];
}
uint8_t bits = *(uint8_t*)(o + 0xc);
uint32_t r8 = arg2;
for (uint32_t i = 0; i < 5; i++) {
  if (!(bits & (1u << i))) continue;
  void* p = arr[i];
  if (!p) continue;
  void** vt = *(void***)p;
  void* vtfn = *(void**)((uint8_t*)vt + 8);
  int ok = ((int(*)(void*))vtfn)(p);
  if (!ok) continue;
  void* addr = (uint8_t*)p + (uintptr_t)((int32_t)r8 >> 1);
  if (r8 & 1u) {
    void* base = *(void**)addr;
    void* fn = *(void**)((uint8_t*)base + (uintptr_t)arg1);
    return ((float(*)(void*, void*))fn)(addr, base);
  } else {
    return ((float(*)(void*, void*))arg1)(addr, vtfn);
  }
}
return s16;
}
