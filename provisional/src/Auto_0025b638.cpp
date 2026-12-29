// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0025b690;
extern uint8_t DAT_0025b694[];
void FUN_0025cba0(uint8_t* arg0, int32_t arg1);
void FUN_0025cd90(uint8_t* arg0, int32_t arg1);
extern "C" void Auto_0025b638(uint8_t* arg0) __asm__("Auto_0025b638");
extern "C" void Auto_0025b638(uint8_t* arg0) {
int32_t i = 0;
uint16_t v = (uint16_t)DAT_0025b690;
do {
  int32_t idx = (int8_t)i;
  *(uint16_t*)(arg0 + ((idx * 5) * 4)) = v;
  FUN_0025cba0(DAT_0025b694, idx);
  *(uint16_t*)(arg0 + (((idx * 5) + (idx * 8)) * 4) + 0x28) = v;
  FUN_0025cd90(DAT_0025b694, idx);
  i = i + 1;
} while (i < 2);
}
