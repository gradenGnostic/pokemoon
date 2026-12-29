// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003e34fc(void* arg0) __asm__("Auto_003e34fc");
extern "C" void Auto_003e34fc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (self[0xC1] == 0) {
  return;
}
int32_t cur;
int32_t maxv;
__builtin_memcpy(&cur, self + 0x134, 4);
__builtin_memcpy(&maxv, self + 0x128, 4);
if (maxv <= cur) {
  return;
}
cur = cur + 1;
__builtin_memcpy(self + 0x134, &cur, 4);
if (cur == maxv) {
  uint32_t endVal;
  __builtin_memcpy(&endVal, self + 0x124, 4);
  __builtin_memcpy(self + 0x12C, &endVal, 4);
} else {
  uint8_t mode = self[0x120];
  uint32_t tableAddr;
  __builtin_memcpy(&tableAddr, (const void*)(uintptr_t)0x003E362CU, 4);
  float v124;
  float v130;
  float v12c;
  __builtin_memcpy(&v124, self + 0x124, 4);
  __builtin_memcpy(&v130, self + 0x130, 4);
  __builtin_memcpy(&v12c, self + 0x12C, 4);
  typedef float (*EasingFn)(int32_t, int32_t, float, float, float);
  uintptr_t entryAddr = (uintptr_t)tableAddr + ((mode < 5u) ? ((uintptr_t)mode * 4u) : 0u);
  uint32_t fnAddr;
  __builtin_memcpy(&fnAddr, (const void*)entryAddr, 4);
  EasingFn fn = (EasingFn)(uintptr_t)fnAddr;
  float res = fn(cur, maxv, v124, v130, v12c);
  __builtin_memcpy(self + 0x12C, &res, 4);
}
float s16;
__builtin_memcpy(&s16, self + 0x12C, 4);
float c1;
float c0;
__builtin_memcpy(&c1, (const void*)(uintptr_t)0x003E3630U, 4);
__builtin_memcpy(&c0, (const void*)(uintptr_t)0x003E3634U, 4);
if (s16 >= c1) {
  s16 = c1;
} else if (s16 <= c0) {
  s16 = c0;
}
uint8_t stackBuf[0x2C];
__builtin_memcpy(stackBuf + 0x00, &c0, 4);
__builtin_memcpy(stackBuf + 0x04, &c0, 4);
__builtin_memcpy(stackBuf + 0x08, &c0, 4);
__builtin_memcpy(stackBuf + 0x0C, &c1, 4);
uint32_t objE0;
__builtin_memcpy(&objE0, self + 0xE0, 4);
typedef void (*Fn4A5A0C)(void*, void*, uint32_t, uint32_t);
typedef void (*Fn417D1C)(void*, uint32_t, uint32_t, void*);
((Fn4A5A0C)(uintptr_t)0x004A5A0CU)((void*)(stackBuf + 0x18), (void*)(uintptr_t)objE0, 0u, 0u);
__builtin_memcpy(stackBuf + 0x00, stackBuf + 0x18, 4);
__builtin_memcpy(stackBuf + 0x04, stackBuf + 0x1C, 4);
__builtin_memcpy(stackBuf + 0x08, stackBuf + 0x20, 4);
__builtin_memcpy(stackBuf + 0x0C, &s16, 4);
((Fn417D1C)(uintptr_t)0x00417D1CU)((void*)(uintptr_t)objE0, 0u, 0u, (void*)stackBuf);
return;
}
