// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_flag_00425404;
extern uint32_t g_ptr_005D71E8;
extern uint8_t g_base_004E4E58;
extern uint32_t sub_001980C0(void);
extern uint32_t sub_00543010(uint32_t arg0);
extern void sub_001824AC(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_003f6430(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003f6430");
extern "C" uint32_t Auto_003f6430(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t idx;
uint8_t* base = (uint8_t*)&g_base_004E4E58;
uint32_t entry;
if (sub_001980C0() == 0) {
  return 0;
}
idx = 0;
if (g_flag_00425404 != 0) {
  idx = sub_00543010(g_ptr_005D71E8);
} else {
  idx = 0;
}
if (idx == 0) {
  entry = (uint32_t)(uintptr_t)(base + 4);
} else {
  uint32_t tablePtr = *(uint32_t*)(base + 0x48);
  uint32_t begin = *(uint32_t*)(tablePtr + 0);
  uint32_t end = *(uint32_t*)(tablePtr + 4);
  uint32_t count = (end - begin) >> 2;
  if (idx < count) {
    entry = *(uint32_t*)(begin + idx * 4);
  } else {
    sub_001824AC((uint32_t)(uintptr_t)base, 0x48, 0xE0000003u, 0);
    if (g_flag_00425404 != 0) {
      idx = sub_00543010(g_ptr_005D71E8);
    } else {
      idx = 0;
    }
    if (idx == 0) {
      entry = (uint32_t)(uintptr_t)(base + 4);
    } else {
      tablePtr = *(uint32_t*)(base + 0x48);
      begin = *(uint32_t*)(tablePtr + 0);
      end = *(uint32_t*)(tablePtr + 4);
      count = (end - begin) >> 2;
      if (idx < count) {
        entry = *(uint32_t*)(begin + idx * 4);
      } else {
        sub_001824AC((uint32_t)(uintptr_t)base, 0x48, 0xE0000003u, 0);
        return *(uint32_t*)(0xFFFFFFFFu + 0x50);
      }
    }
  }
}
if (*(uint32_t*)(entry + 0x14) == 0) {
  return 0;
}
if (g_flag_00425404 != 0) {
  idx = sub_00543010(g_ptr_005D71E8);
} else {
  idx = 0;
}
if (idx == 0) {
  entry = (uint32_t)(uintptr_t)(base + 4);
} else {
  uint32_t tablePtr = *(uint32_t*)(base + 0x48);
  uint32_t begin = *(uint32_t*)(tablePtr + 0);
  uint32_t end = *(uint32_t*)(tablePtr + 4);
  uint32_t count = (end - begin) >> 2;
  if (idx < count) {
    entry = *(uint32_t*)(begin + idx * 4);
  } else {
    sub_001824AC((uint32_t)(uintptr_t)base, 0x48, 0xE0000003u, 0);
    return *(uint32_t*)(0xFFFFFFFFu + 0x50);
  }
}
return *(uint32_t*)(*(uint32_t*)(entry + 0x14) + 0x50);
}
