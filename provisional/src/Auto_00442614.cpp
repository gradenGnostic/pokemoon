// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *sub_004A7E00(void *arg0, uint32_t arg1, uint32_t *arg2);
extern void sub_00441BAC(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_00442614(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN8Savedata6MyItem4SwapEj");
extern "C" uint32_t Auto_00442614(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t count = arg3;
uint32_t *entries = sub_004A7E00(arg0, 4U, &count);
uint32_t target_id = *(const uint32_t *)(uintptr_t)0x0044272CU;
uint32_t source_id = arg1;
uint32_t found = 0U;
if (source_id != 0x274U) {
  if (source_id != target_id) {
    return 0U;
  }
  target_id = 0x274U;
}
if (count != 0U) {
  uint32_t target_lo = target_id & 0xFFFFU;
  uint32_t i = 0U;
  do {
    uint32_t entry = entries[i];
    if ((entry & 0xFFFFU) == source_id) {
      if (found == 0U) {
        entry = (entry & 0xFFFFFC00U) | target_lo;
        entries[i] = entry;
        if (((entry << 12) >> 16) == 0U) {
          entry = entries[i];
          entry &= ~0x000C0000U;
          entry &= ~0x0003FC00U;
          entry |= 0x00000400U;
          entries[i] = entry;
        }
        found = 1U;
      } else {
        entry = entries[i];
        entry &= 0xC0000000U;
        entries[i] = entry;
      }
    }
    i = i + 1U;
  } while (i < count);
}
sub_00441BAC(arg0, 4U);
return target_id;
}
