// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *sub_004a7e00(void *, uint32_t, uint32_t *, uint32_t);
extern "C" uint32_t* Auto_00441bac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00441bac");
extern "C" uint32_t* Auto_00441bac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t count;
uint32_t *arr = sub_004a7e00(arg0, arg1, &count, arg3);
if (arr == 0) {
  return arr;
}
if (count != 0) {
  uint32_t i = count & 1u;
  uint32_t j = 0;
  if (i != 0) {
    do {
      uint32_t v = arr[j];
      if ((v & 0x3FFu) == 0) {
        v &= ~0x000C0000u;
        v &= ~0x0003FC00u;
        arr[j] = v;
      }
      j++;
    } while (j < i);
  }
  if (i < count) {
    do {
      uint32_t v = arr[i];
      if ((v & 0x3FFu) == 0) {
        v &= ~0x000C0000u;
        v &= ~0x0003FC00u;
        arr[i] = v;
      }
      uint32_t v2 = arr[i + 1u];
      if ((v2 & 0x3FFu) == 0) {
        v2 &= ~0x000C0000u;
        v2 &= ~0x0003FC00u;
        arr[i + 1u] = v2;
      }
      i += 2u;
    } while (i < count);
  }
}
uint32_t k = 0;
uint32_t last = count - 1u;
if (last != 0) {
  do {
    uint32_t next = k + 1u;
    uint16_t idx = (uint16_t)next;
    if ((uint32_t)idx < count) {
      do {
        uint32_t cur = arr[k];
        if (((cur >> 10) & 0x3FFu) == 0) {
          uint32_t tmp = arr[idx];
          arr[k] = tmp;
          arr[idx] = cur;
        }
        idx = (uint16_t)(idx + 1u);
      } while ((uint32_t)idx < count);
    }
    k = (uint32_t)(uint16_t)next;
    last = count - 1u;
  } while (k < last);
}
return arr;
}
