// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c3df4(uint8_t *arg0, float arg1, float arg2);
extern "C" void Auto_002a8014(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002a8014");
extern "C" void Auto_002a8014(uint8_t* arg0, uint8_t* arg1) {
const uint32_t lit_8118 = *(const uint32_t *)(uintptr_t)0x002A8118U;
const uint32_t lit_811c = *(const uint32_t *)(uintptr_t)0x002A811CU;
*(uint32_t *)(arg1 + 0x10) = lit_8118;
*(uint32_t *)(arg1 + 0x14) = lit_8118;
*(uint32_t *)(arg1 + 0x24) = *(const uint32_t *)(arg0 + 0xB4);
if (*(const uint32_t *)(arg0 + 0xB4) != 0U) {
  FUN_002c3df4(arg1, *(const float *)(arg0 + 0xB8), *(const float *)(arg0 + 0xBC));
  *(uint32_t *)(arg1 + 0x38) = *(const uint32_t *)(arg0 + 0xC0);
  *(uint32_t *)(arg1 + 0x34) = *(const uint32_t *)(arg0 + 0xC4);
  if ((*(const uint8_t *)(arg0 + 0xD0) & 0x40U) != 0U) {
    *(uint32_t *)(arg1 + 0x30) = *(const uint32_t *)(arg0 + 0x3C);
  } else {
    *(uint32_t *)(arg1 + 0x30) = lit_811c;
  }
}
{
  uint32_t c8 = *(const uint32_t *)(arg0 + 0xC8);
  if (c8 != 0U) {
    *(uint32_t *)(arg1 + 0x44) = c8;
  }
}
{
  uint32_t d0 = *(const uint8_t *)(arg0 + 0xD0);
  uint32_t d0_low = d0 & 3U;
  uint32_t flags = 0U;
  if (d0_low == 1U) {
    flags = 0U;
  } else if (d0_low == 2U) {
    flags = 1U;
  } else if (d0_low == 3U) {
    flags = 2U;
  } else {
    uint32_t d1_low = *(const uint8_t *)(arg0 + 0xD1) & 3U;
    if (d1_low == 0U) {
      flags = 1U;
    } else if (d1_low == 2U) {
      flags = 2U;
    } else {
      flags = 0U;
    }
  }
  {
    uint32_t d1 = *(const uint8_t *)(arg0 + 0xD1);
    uint32_t d1_low2 = d1 & 3U;
    if (d1_low2 == 0U) {
      flags |= 0x10U;
    } else if (d1_low2 == 2U) {
      flags |= 0x20U;
    }
    {
      uint32_t d1_mid = (d1 >> 2) & 3U;
      if (d1_mid == 0U) {
        flags |= 0x100U;
      } else if (d1_mid == 2U) {
        flags |= 0x200U;
      }
    }
    *(uint32_t *)(arg1 + 0x40) = flags;
  }
}
*(uint32_t *)(arg1 + 0x00) = *(const uint32_t *)(arg0 + 0xAC);
*(uint32_t *)(arg1 + 0x04) = *(const uint32_t *)(arg0 + 0xB0);
*(uint32_t *)(arg1 + 0x20) = *(const uint32_t *)(arg0 + 0xD4);
}
