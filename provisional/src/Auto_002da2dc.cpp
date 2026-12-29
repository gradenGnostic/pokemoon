// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048d0a4(void* arg0);
void FUN_0031edf8(void* arg0, uint32_t arg1);
extern "C" void Auto_002da2dc(void* arg0) __asm__("Auto_002da2dc");
extern "C" void Auto_002da2dc(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* obj = *(void**)(*(uint8_t**)(base + 8));
uint32_t count = FUN_0048d0a4(arg0) & 0xFFu;
if (count == 0u) {
  return;
}
const uint8_t* table = *(const uint8_t* const*)(uintptr_t)0x002DA45Cu;
uint32_t i = 0u;
do {
  uint32_t idx = i;
  if (idx >= 7u) {
    idx = 0u;
  }
  uint8_t v = base[idx + 0x53u];
  if ((uint32_t)v >= 6u) {
    v = 0u;
  }
  uint8_t group = table[(uint32_t)v * 2u + 1u];
  if (group != (uint8_t)i) {
    uint32_t j = (i + 1u) & 0xFFu;
    if (count > j) {
      do {
        uint32_t idxj = j;
        if (idxj >= 7u) {
          idxj = 0u;
        }
        uint8_t vj = base[idxj + 0x53u];
        if ((uint32_t)vj >= 6u) {
          vj = 0u;
        }
        uint8_t groupj = table[(uint32_t)vj * 2u + 1u];
        if (groupj == (uint8_t)i) {
          FUN_0031edf8(obj, (uint32_t)group);
          uint32_t si = i;
          if (si >= 7u) {
            /* original has dead register clears; index remains i */
          }
          uint32_t sj = j;
          if (sj >= 7u) {
            /* original has dead register clears; index remains j */
          }
          uint8_t tmp = base[si + 0x53u];
          base[si + 0x53u] = base[sj + 0x53u];
          base[sj + 0x53u] = tmp;
          break;
        }
        j = (j + 1u) & 0xFFu;
      } while (count > j);
    }
  }
  i = (i + 1u) & 0xFFu;
} while (i < count);
}
