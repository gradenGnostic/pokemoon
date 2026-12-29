// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00406fb0[];
uint32_t FUN_00402744(uint8_t* arg0);
extern "C" uint32_t Auto_00406f20(uint8_t* arg0, int32_t arg1, uint8_t arg2, uint8_t arg3, uint32_t arg4, uint8_t arg5, uint16_t arg6, uint16_t arg7) __asm__("Auto_00406f20");
extern "C" uint32_t Auto_00406f20(uint8_t* arg0, int32_t arg1, uint8_t arg2, uint8_t arg3, uint32_t arg4, uint8_t arg5, uint16_t arg6, uint16_t arg7) {
uint8_t* base = arg0 + ((uint32_t)arg1 << 8);
int32_t idx = (int32_t)FUN_00402744(*(uint8_t**)DAT_00406fb0);
if ((idx != -1) && (arg4 != 0)) {
  if (((uint32_t)arg4 & ((uint32_t)1U << idx)) == 0) {
    return 0;
  }
}
for (int32_t i = 0; i < 0x20; i++) {
  uint8_t* e = base + (i * 8);
  if (*(e + 4) == 0) {
    *(e + 4) = arg2;
    *(e + 5) = arg3;
    *(e + 6) = (uint8_t)arg4;
    *(e + 7) = arg5;
    *(uint16_t*)(e + 8) = arg6;
    *(uint16_t*)(e + 10) = arg7;
    return 1;
  }
}
return 0;
}
