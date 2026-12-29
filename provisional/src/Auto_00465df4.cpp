// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035eae8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
int64_t FUN_0049bd40(void* arg0);
extern "C" void Auto_00465df4(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00465df4");
extern "C" void Auto_00465df4(uint32_t* arg0, uint32_t arg1) {
uint32_t i = 0;
uint32_t j;
uint8_t bufA[8];
uint8_t bufB[8];
while (i < arg1) {
  j = i;
  while (j < arg1) {
    if (i != j) {
      uint32_t vi = *(const uint32_t *)((const uint8_t *)(uintptr_t)arg0[i] + 0x1f8);
      uint32_t vj = *(const uint32_t *)((const uint8_t *)(uintptr_t)arg0[j] + 0x1f8);
      FUN_0035eae8((void *)bufA, (vi & 0x7fu) + 0x7d0u, (vi >> 7) & 0xfu, (vi >> 11) & 0x1fu, (vi >> 16) & 0x1fu, (vi >> 21) & 0x3fu, (vi >> 27) & 0x1fu, 0u);
      FUN_0035eae8((void *)bufB, (vj & 0x7fu) + 0x7d0u, (vj >> 7) & 0xfu, (vj >> 11) & 0x1fu, (vj >> 16) & 0x1fu, (vj >> 21) & 0x3fu, (vj >> 27) & 0x1fu, 0u);
      {
        int64_t ka = FUN_0049bd40((void *)bufA);
        int64_t kb = FUN_0049bd40((void *)bufB);
        if (ka < kb) {
          uint32_t tmp = arg0[i];
          arg0[i] = arg0[j];
          arg0[j] = tmp;
        }
      }
    }
    j = j + 1;
  }
  i = i + 1;
}
return;
}
