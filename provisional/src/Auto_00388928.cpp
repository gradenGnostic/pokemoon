// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a8b98(void* arg0);
void FUN_0049ee00(void* arg0, void* arg1);
void FUN_00399884(void* arg0, void* arg1);
extern "C" void Auto_00388928(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00388928");
extern "C" void Auto_00388928(uint8_t* arg0, uint8_t* arg1) {
uint8_t buf[0x24];
uint8_t* r4;
uint8_t* obj;
r4 = *(uint8_t**)(arg1 + 0x24);
if (*(uint32_t*)(r4 + 0x108) == 0) {
  obj = *(uint8_t**)(r4 + 4) + 0xE08;
} else {
  obj = r4 + 0x1398;
}
if (FUN_004a8b98(obj) != 0) {
  uint8_t* src;
  uint8_t* dst;
  if (*(uint32_t*)(r4 + 0x108) != 0) {
    src = r4 + 0x143C;
  } else {
    src = r4 + 0x84;
  }
  FUN_0049ee00(src, buf);
  *(arg0 + 0x40) = 1;
  if (*(uint32_t*)(r4 + 0x108) == 0) {
    dst = *(uint8_t**)(r4 + 4) + 0xE08;
  } else {
    dst = r4 + 0x1398;
  }
  *(dst + 0x72) = 0;
} else {
  uint8_t* src;
  *(arg0 + 0x40) = 2;
  if (*(uint32_t*)(r4 + 0x108) != 0) {
    src = r4 + 0x1418;
  } else {
    src = r4 + 0x60;
  }
  FUN_0049ee00(src, buf);
}
FUN_00399884(arg0 + 0x1C, buf);
}
