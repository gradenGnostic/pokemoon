// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002d38f0(uint8_t* arg0);
extern uint32_t FUN_0048ee3c(uint32_t arg0, uint32_t arg1);
extern uint32_t FUN_00499674(uint32_t arg0, uint32_t arg1);
extern uint32_t FUN_003c0068(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t FUN_002d2c78(uint8_t* arg0, uint32_t arg1);
extern uint32_t FUN_002d2fec(uint8_t* arg0);
extern uint32_t DAT_002d3210[4];
extern "C" uint32_t Auto_002d30d4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002d30d4");
extern "C" uint32_t Auto_002d30d4(uint8_t* arg0, uint32_t arg1) {
uint32_t v34c = *(uint32_t*)(arg0 + 0x34c);
uint32_t v350 = *(uint32_t*)(arg0 + 0x350);
if (v350 + v34c == arg1) return 0;
uint32_t v354 = *(uint32_t*)(arg0 + 0x354);
if ((int32_t)v354 <= 4) {
  *(uint32_t*)(arg0 + 0x34c) = arg1;
} else {
  bool handled = false;
  if (v34c == 1) {
    if (v350 + 2 == arg1) { *(uint32_t*)(arg0 + 0x34c) = 2; handled = true; }
  } else if (v34c == 2) {
    if (v350 + 1 == arg1) { *(uint32_t*)(arg0 + 0x34c) = 1; handled = true; }
  }
  if (!handled) {
    uint32_t newOff;
    if (arg1 <= 2) {
      *(uint32_t*)(arg0 + 0x34c) = arg1;
      newOff = 0;
    } else if (v354 - 1 == arg1) {
      *(uint32_t*)(arg0 + 0x34c) = 3;
      newOff = arg1 - 3;
    } else {
      *(uint32_t*)(arg0 + 0x34c) = 2;
      newOff = arg1 - 2;
    }
    if (v350 != newOff) {
      *(uint32_t*)(arg0 + 0x350) = newOff;
      *(uint32_t*)(arg0 + 0x358) = 0;
      for (uint32_t i = 0; i < 4; i++) {
        uint32_t idx = *(uint32_t*)(arg0 + 0x350) + i;
        uint8_t* entry = *(uint8_t**)(arg0 + 0x14c + idx * 4);
        uint32_t v = *(uint32_t*)(entry + 4);
        uint32_t t = FUN_0048ee3c(*(uint32_t*)(arg0 + 0x60), 0);
        t = FUN_00499674(t, DAT_002d3210[i]);
        FUN_003c0068(t, v, *(uint32_t*)(arg0 + 0xbc), 10);
      }
      FUN_002d2c78(arg0, 4);
      FUN_002d2fec(arg0);
    }
  }
}
FUN_002d38f0(arg0);
return 1;
}
