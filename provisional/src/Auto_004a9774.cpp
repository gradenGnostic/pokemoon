// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int sub_4A9020(void *self, uint16_t index);
int sub_4A6990(void *extend_data, uint32_t index, uint32_t mode);
uint32_t sub_4A6A0C(void *extend_data, uint32_t mode);
extern const uint16_t g_check_local_get_comp_exclude_table[];
extern "C" bool Auto_004a9774(void* arg0, uint32_t arg1, void* arg2) __asm__("_ZNK8Savedata9ZukanData17CheckLocalGetCompEN8PokeTool10ExtendData9LocalAreaEPKS2_");
extern "C" bool Auto_004a9774(void* arg0, uint32_t arg1, void* arg2) {
uint16_t count = 0;
uint32_t mode = (uint32_t)arg1;
for (uint32_t i = 1u; i <= 0x322u; ++i) {
  if (sub_4A9020(arg0, (uint16_t)i) != 0) {
    if (sub_4A6990(arg2, i, mode) != 0) {
      uint16_t exclude_count = (mode == 1u) ? (uint16_t)2u : (uint16_t)0u;
      const uint16_t *exclude_tbl = (mode == 1u) ? g_check_local_get_comp_exclude_table : (const uint16_t *)0;
      uint16_t idx = (uint16_t)(exclude_count & 1u);
      bool excluded = false;
      if (idx != 0u) {
        uint16_t j = 0u;
        while (j < idx) {
          if (exclude_tbl[j] == (uint16_t)i) {
            excluded = true;
            break;
          }
          ++j;
        }
      }
      if (!excluded) {
        while (idx < exclude_count) {
          if (exclude_tbl[idx] == (uint16_t)i || exclude_tbl[(uint16_t)(idx + 1u)] == (uint16_t)i) {
            excluded = true;
            break;
          }
          idx = (uint16_t)(idx + 2u);
        }
      }
      if (!excluded) {
        count = (uint16_t)(count + 1u);
      }
    }
  }
}
uint16_t exclude_total = (mode == 1u) ? (uint16_t)2u : (uint16_t)0u;
uint16_t total = (uint16_t)sub_4A6A0C(arg2, mode);
uint16_t adjusted = (uint16_t)(total - exclude_total);
return adjusted <= count;
}
