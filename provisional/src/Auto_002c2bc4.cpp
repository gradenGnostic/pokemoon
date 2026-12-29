// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *FUN_00100050(uint8_t *arg0, uint8_t *arg1, uint32_t arg2, uint32_t arg3);
extern uint8_t *FUN_002b26b4(uint8_t *arg0);
extern void FUN_002c1e24(uint8_t *arg0);
extern void FUN_002c1e78(uint8_t *arg0, uint8_t *arg1);
extern uint8_t DAT_002c2c54[];
extern uint8_t DAT_002c2c58[];
extern uint8_t DAT_002c2c5c[];
extern "C" uint8_t* Auto_002c2bc4(uint8_t* arg0) __asm__("Auto_002c2bc4");
extern "C" uint8_t* Auto_002c2bc4(uint8_t* arg0) {
uint8_t *r2 = FUN_00100050((uint8_t *)arg0, DAT_002c2c54, 0x18, 4);
uint8_t *r1 = r2 + 0x88;
uint8_t *r0w = r2 + 0x8c;
*(uint32_t *)r0w = 0;
*(uint32_t *)(r0w + 4) = 0;
*(uint8_t **)r1 = DAT_002c2c58;
r1 = r1 + 0xc;
uint8_t *r0a = r2 + 0x98;
*(uint8_t **)r1 = r2;
r0a = FUN_002b26b4(r0a);
r0a = FUN_00100050(r0a + 0x1c, DAT_002c2c5c, 0x20, 4);
*(uint8_t *)(r0a + 0x84) = 0;
*(uint8_t *)(r0a + 0x85) = 0;
uint8_t *r4 = r0a - 0xb4;
*(uint8_t *)(r0a + 0x86) = 0;
r0a = r0a + 0xcc;
*(uint8_t *)r0a = 0;
*(uint8_t *)(r0a + 1) = 0;
*(uint16_t *)(r0a + 2) = 0;
*(uint16_t *)(r0a + 4) = 0;
*(uint32_t *)(r4 + 0x1a8) = 0;
*(uint32_t *)(r4 + 0x1b0) = 0;
*(uint32_t *)(r4 + 0x1b4) = 0;
FUN_002c1e24(r0a);
FUN_002c1e78(r0a, r4 + 0x88);
return r4;
}
