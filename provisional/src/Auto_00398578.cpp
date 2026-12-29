// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_003158A4(uint32_t, uint32_t);
uint32_t sub_0031587C(uint32_t);
uint32_t sub_003E9F3C(uint32_t);
extern "C" uint32_t Auto_00398578(void* arg0, uint16_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00398578");
extern "C" uint32_t Auto_00398578(void* arg0, uint16_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t l_buf[12];
uint32_t l_count = 0;
int32_t l_rows = *(int32_t*)((uint8_t*)arg0 + 0x1DC);
if (l_rows <= 0) return 0xFFFFFFFFu;
for (int32_t l_r6 = 0; l_r6 < l_rows; l_r6++) {
  int32_t l_cols = *(int32_t*)((uint8_t*)arg0 + 0x1E0);
  for (int32_t l_r4 = 0; l_r4 < l_cols; l_r4++) {
    uint32_t l_idx = (uint32_t)l_r6 * (uint32_t)l_cols + (uint32_t)l_r4;
    uint16_t l_val = *(uint16_t*)((uint8_t*)arg1 + l_idx * 4);
    uint32_t l_shifted = ((uint32_t)l_val) << 21;
    uint32_t l_hi = (uint32_t)l_val >> 11;
    if (l_shifted == 0 || l_hi == 0x1Fu) continue;
    uint32_t l_lo = (uint32_t)l_val & 0x07FFu;
    sub_003158A4(l_lo, l_hi);
    uint32_t l_a = sub_0031587C(6);
    uint32_t l_b = sub_0031587C(7);
    if (l_a == arg2 || l_b == arg2) {
      l_buf[l_count] = (uint8_t)l_r6;
      l_count++;
    }
  }
}
if (l_count == 0) return 0xFFFFFFFFu;
uint32_t l_pick = sub_003E9F3C(l_count);
return (uint32_t)l_buf[l_pick];
}
