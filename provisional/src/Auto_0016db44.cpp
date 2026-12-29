// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00100050(void*, const void*, uint32_t, uint32_t);
extern const void *g_src_0016DC40;
extern "C" uint8_t* Auto_0016db44(uint8_t* arg0) __asm__("Auto_0016db44");
extern "C" uint8_t* Auto_0016db44(uint8_t* arg0) {
uint32_t i;
arg0[0] = 0;
arg0[1] = 0;
arg0[2] = 0;
FUN_00100050(arg0 + 4, g_src_0016DC40, 0x2c, 8);
arg0[0x184] = 0;
arg0[0x185] = 0;
arg0[0x186] = 0;
arg0[0x187] = 0;
arg0[0x188] = 0;
arg0[0x189] = 0;
arg0[0x18a] = 0;
arg0[0x18b] = 0;
arg0[0x18c] = 0;
arg0[0x18d] = 0;
arg0[0x18e] = 1;
arg0[0x18f] = 0;
arg0[0x190] = 0;
arg0[0x191] = 1;
arg0[0x194] = 0;
arg0[0x195] = 0;
arg0[0x196] = 0;
arg0[0x198] = 0;
arg0[0x199] = 0;
arg0[0x19a] = 0;
arg0[0x19c] = 0;
arg0[0x19d] = 0;
arg0[0x19e] = 0;
arg0[0x1a0] = 0;
arg0[0x1a1] = 0;
arg0[0x1a2] = 0;
arg0[0x1a4] = 0;
arg0[0x1a5] = 0;
arg0[0x1a6] = 0;
arg0[0x1a8] = 0;
arg0[0x1a9] = 0;
arg0[0x1aa] = 0;
arg0[0x1ac] = 0;
arg0[0x1ad] = 0;
arg0[0x1ae] = 0;
for (i = 0; i < 8; i++) {
  uint8_t *base = arg0 + (i * 44);
  arg0[i + 0x164] = 0;
  arg0[i + 0x16c] = 0;
  arg0[i + 0x174] = 0;
  arg0[i + 0x17c] = 0;
  base[4] = (uint8_t)i;
}
return arg0;
}
