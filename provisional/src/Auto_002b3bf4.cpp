// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_DAT_002b3c80;
void FUN_0010820c(uint32_t arg0);
void FUN_00169534(uint32_t arg0);
extern "C" void* Auto_002b3bf4(void* arg0) __asm__("Auto_002b3bf4");
extern "C" void* Auto_002b3bf4(void* arg0) {
uint8_t* b = (uint8_t*)arg0;
uint8_t v52 = b[0x52];
*(uint32_t*)b = PTR_DAT_002b3c80;
if ((v52 != 0) && (b[0x51] != 0) && (b[0x50] != 0)) {
  uint8_t* sptr = *(uint8_t**)(b + 0x34);
  uint32_t p = *(uint32_t*)(sptr + 4);
  if ((p & ~1u) != 0) {
    if ((p & 1u) != 0) {
      FUN_0010820c(p);
    }
    p = *(uint32_t*)(sptr + 4);
    FUN_00169534(p & ~1u);
    *(uint32_t*)(sptr + 4) = 0;
  }
  b[0x50] = 0;
}
{
  uint32_t p2 = *(uint32_t*)(b + 0x18);
  if ((p2 & ~1u) != 0) {
    if ((p2 & 1u) != 0) {
      FUN_0010820c(p2);
    }
    p2 = *(uint32_t*)(b + 0x18);
    FUN_00169534(p2 & ~1u);
    *(uint32_t*)(b + 0x18) = 0;
  }
}
return arg0;
}
