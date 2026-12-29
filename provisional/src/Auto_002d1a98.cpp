// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002d0f08(void*, void*);
extern "C" void* Auto_002d1a98(void* arg0, int32_t arg1) __asm__("Auto_002d1a98");
extern "C" void* Auto_002d1a98(void* arg0, int32_t arg1) {
int32_t idx = FUN_002d0f08(arg0, *(void**)((uint8_t*)arg0 + 0x24));
uint8_t* baseList = *(uint8_t**)((uint8_t*)arg0 + 4);
uint32_t count = *(uint32_t*)(baseList + 0x0c);
int32_t target;
if (arg1 < 0) {
  target = idx + 1;
  if ((uint32_t)target >= count) target = target - (int32_t)count;
} else {
  target = idx - 1;
  if (target < 0) target = target + (int32_t)count;
}
for (uint32_t i = 0u; i < count; i++) {
  if ((int32_t)i == idx) continue;
  uint8_t* arr = *(uint8_t**)(baseList + 8);
  uint8_t idxByte = *((uint8_t*)*(void**)((uint8_t*)arg0 + 0x14) + i);
  uint8_t* elem = *(uint8_t**)(arr + (uintptr_t)idxByte * 28u);
  float* v = (float*)(elem + 0x1c);
  float s0 = v[0];
  float s1 = v[1];
  float s2 = v[2];
  s0 += (float)arg1;
  if ((int32_t)i == target) s0 += (float)arg1;
  v[0] = s0;
  v[1] = s1;
  v[2] = s2;
  uint8_t b = *(uint8_t*)(elem + 0x44);
  *(uint8_t*)(elem + 0x44) = (uint8_t)((b & 0xefu) | 0x10u);
}
return arg0;
}
