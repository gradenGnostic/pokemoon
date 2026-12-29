// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00379094(void* arg0, void* arg1) __asm__("Auto_00379094");
extern "C" void Auto_00379094(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg1;
for (uint32_t i = 0; i < 8u; ++i) {
  uint8_t* e = base + i * 12u;
  *(uint32_t*)(e + 0) = 2000u;
  *(uint16_t*)(e + 4) = 0u;
  *(uint16_t*)(e + 6) = 0u;
  *(uint32_t*)(e + 8) = 0u;
}
base[0x60] = 0u;
base[0x61] = 0u;
*(uint16_t*)(base + 0x62) = 0u;

typedef int32_t (*F1)(void*, uintptr_t);
typedef void (*F2)(void*, uint32_t);
typedef int32_t (*F3)(void*, int32_t);
F1 f1 = (F1)(uintptr_t)0x0035A450u;
F2 f2 = (F2)(uintptr_t)0x0051AECCu;
F3 f3 = (F3)(uintptr_t)0x0035A1B8u;
uintptr_t name = *(const uintptr_t*)(uintptr_t)0x003791C0u;
uint32_t limit = *(const uint32_t*)(uintptr_t)0x003791C4u;

int32_t handle = f1(arg0, name);
if (handle == -1) {
  return;
}
uint32_t tmp[4];
uint32_t i = 0;
do {
  f2((void*)((uint8_t*)arg0 + 4), i);
  int32_t v = f3(arg0, handle);
  uint32_t slot = i & 3u;
  if (slot == 0u) {
    if (v == -1) {
      return;
    }
    tmp[0] = (uint32_t)v;
  } else {
    tmp[slot] = (uint32_t)v;
    if (slot == 3u) {
      uint8_t count = base[0x60];
      if (count < 8u) {
        uint8_t* e = base + (uint32_t)count * 12u;
        *(uint32_t*)(e + 0) = tmp[0];
        *(uint16_t*)(e + 4) = (uint16_t)tmp[1];
        *(uint16_t*)(e + 6) = (uint16_t)tmp[2];
        *(uint32_t*)(e + 8) = tmp[3];
        base[0x60] = (uint8_t)(count + 1u);
      }
    }
  }
  ++i;
} while (i < limit);
return;
}
