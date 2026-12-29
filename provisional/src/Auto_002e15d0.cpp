// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0048d074(void* arg0);
int32_t FUN_002e0f68(void* arg0, int32_t arg1);
extern "C" void Auto_002e15d0(void* arg0) __asm__("Auto_002e15d0");
extern "C" void Auto_002e15d0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t a4w = 0;
uint32_t objw = 0;
__builtin_memcpy(&a4w, self + 0xA4, 4);
__builtin_memcpy(&objw, (uint8_t*)(uintptr_t)a4w + 0x0C, 4);
uint8_t* obj = (uint8_t*)(uintptr_t)objw;
if (FUN_0048d074((void*)obj) != 0) {
  int32_t count0 = FUN_002e0f68((void*)obj, 0);
  int32_t count1 = FUN_002e0f68((void*)obj, 1);
  uint32_t litw = 0;
  __builtin_memcpy(&litw, (const void*)(uintptr_t)0x002E173Cu, 4);
  const uint8_t* tbl = (const uint8_t*)(uintptr_t)litw;
  int32_t t1[3];
  int32_t t2[3];
  __builtin_memcpy(&t1[0], tbl + 0x1D8, 4);
  __builtin_memcpy(&t1[1], tbl + 0x1DC, 4);
  __builtin_memcpy(&t1[2], tbl + 0x1E0, 4);
  __builtin_memcpy(&t2[0], tbl + 0x1E4, 4);
  __builtin_memcpy(&t2[1], tbl + 0x1E8, 4);
  __builtin_memcpy(&t2[2], tbl + 0x1EC, 4);
  int32_t mode = 0;
  __builtin_memcpy(&mode, obj + 0x34, 4);
  for (int32_t i = 0; i < 3; i++) {
    uint8_t v1;
    uint8_t v2;
    if (mode == 1) {
      v1 = ((uint32_t)i < (uint32_t)count0) ? (uint8_t)1 : (uint8_t)0;
      v2 = ((uint32_t)i < (uint32_t)count1) ? (uint8_t)1 : (uint8_t)0;
    } else {
      v1 = ((uint32_t)i < (uint32_t)count1) ? (uint8_t)1 : (uint8_t)0;
      v2 = ((uint32_t)i < (uint32_t)count0) ? (uint8_t)1 : (uint8_t)0;
    }
    self[t1[i] + 0xF1] = v1;
    self[t2[i] + 0xF1] = v2;
  }
} else {
  uint8_t v = self[0xA1];
  self[0xF1] = (v != 0) ? (uint8_t)1 : (uint8_t)0;
  self[0xF2] = (v > 1) ? (uint8_t)1 : (uint8_t)0;
  self[0xF3] = (v > 2) ? (uint8_t)1 : (uint8_t)0;
  self[0xF4] = (v > 3) ? (uint8_t)1 : (uint8_t)0;
  self[0xF5] = (v > 4) ? (uint8_t)1 : (uint8_t)0;
  self[0xF6] = (v > 5) ? (uint8_t)1 : (uint8_t)0;
}
}
