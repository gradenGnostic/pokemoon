// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_4A8BC0(void* self, uint32_t species);
extern "C" void Auto_004aa1a4(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("_ZNK8Savedata9ZukanData24GetFormNoWhenSetDrawDataE6MonsNohPh");
extern "C" void Auto_004aa1a4(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
if (arg1 == 0x306U) {
  if (arg2 <= 6U) {
    arg2 = 0U;
  }
} else if (arg1 == 0x292U) {
  if (arg2 == 1U) {
    arg2 = 0U;
  }
} else if (arg1 == 0x2CEU) {
  if (arg2 == 3U) {
    arg2 = 0U;
  } else if (arg2 == 2U) {
    arg2 = 1U;
  }
} else if (arg1 == 0x14U) {
  if (arg2 == 2U) {
    arg2 = 1U;
  }
} else if (arg1 == 0x2DFU) {
  if (arg2 == 1U) {
    arg2 = 0U;
  }
} else if (arg1 == 0x2E2U) {
  if (arg2 == 1U) {
    arg2 = 0U;
  }
} else if (arg1 == 0x2F2U) {
  if (arg2 == 1U) {
    arg2 = 0U;
  }
} else if (arg1 == 0x2F6U) {
  if (arg2 == 1U) {
    arg2 = 0U;
  }
} else if (arg1 == 0x30AU) {
  if (arg2 == 2U) {
    arg2 = 0U;
  } else if (arg2 == 3U) {
    arg2 = 1U;
  }
} else if (arg1 == 0x310U) {
  if (arg2 == 1U) {
    arg2 = 0U;
  }
} else {
  if (sub_4A8BC0(arg0, arg1) <= arg2) {
    arg2 = 0U;
  }
}
*(uint8_t*)arg3 = (uint8_t)arg2;
}
