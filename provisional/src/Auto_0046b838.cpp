// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t FUN_0046B838_table[192];
extern "C" uint32_t helper_0x46bb3c(uint32_t, void*);
extern "C" uint32_t helper_0x3e9f3c(uint32_t);
extern const double k_0x46bb34;
extern "C" double Auto_0046b838(uint32_t arg0, void* arg1) __asm__("Auto_0046b838");
extern "C" double Auto_0046b838(uint32_t arg0, void* arg1) {
double result = 0.0;
uint8_t storage[0x300];
uint8_t* base = storage + 8;
*(void**)(base + 4) = base + 0x80;
*(void**)(base + 8) = base + 0x98;
*(void**)(base + 12) = base + 0x218;
*(uint32_t*)(base + 16) = 0x18;
*(void**)(base + 20) = base + 0x98;
*(uint32_t*)(base + 24) = 0;
*(uint32_t*)(base + 28) = 0;
for (uint32_t i = 0; i < 0x180; ++i) base[0x98 + i] = 0;
for (uint32_t i = 0; i < 0x60; ++i) base[0x218 + i] = 0;
void* arr = base + 0x98;
void* intarr = base + 0x218;
for (uint32_t i = 0; i < 0x18; ++i) {
  *(void**)((uint8_t*)arr + i * 16) = base + 0x80 + i;
  *(uint32_t*)((uint8_t*)arr + i * 16 + 8) = 0;
  *(void**)((uint8_t*)arr + i * 16 + 4) = (uint8_t*)arr + i * 16 - 16;
  if (i + 1 < 0x18) *(void**)((uint8_t*)arr + i * 16 + 8) = (uint8_t*)arr + i * 16 + 0x10;
  *(uint32_t*)((uint8_t*)intarr + i * 4) = 0;
}
void* curNode = arr;
void* prevNode = 0;
uint32_t matchedCount = 0;
for (uint32_t idx = 0; idx < 0x18; ++idx) {
  if (FUN_0046B838_table[idx * 8] != arg0) continue;
  if (!helper_0x46bb3c(idx, arg1)) continue;
  if (curNode == 0) continue;
  uint8_t* cn = (uint8_t*)curNode;
  void* savedNext = *(void**)(cn + 8);
  uint8_t* idptr = *(uint8_t**)(cn + 0);
  if (idptr) *idptr = 0;
  if (idptr) idptr[0] = (uint8_t)idx;
  *(void**)(cn + 8) = 0;
  *(void**)(cn + 4) = 0;
  *(uint32_t*)(cn + 12) = matchedCount;
  if (prevNode != 0) {
    *(void**)((uint8_t*)prevNode + 4) = curNode;
    if (prevNode != curNode) *(void**)(cn + 8) = prevNode;
  }
  prevNode = curNode;
  *(void**)((uint8_t*)intarr + matchedCount * 4) = curNode;
  ++matchedCount;
  curNode = savedNext;
  if (savedNext != 0) *(void**)((uint8_t*)savedNext + 4) = 0;
}
if (matchedCount != 0) {
  uint32_t sel = 0;
  if (matchedCount != 1) sel = helper_0x3e9f3c(matchedCount);
  void* node = *(void**)((uint8_t*)intarr + sel * 4);
  uint8_t b = **(uint8_t**)node;
  if (b == 6 || b == 7) result = k_0x46bb34;
}
return result;
}
