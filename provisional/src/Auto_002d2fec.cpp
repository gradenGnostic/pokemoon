// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d3088(void* arg0, int32_t arg1, int32_t arg2);
extern "C" void Auto_002d2fec(void* arg0) __asm__("Auto_002d2fec");
extern "C" void Auto_002d2fec(void* arg0) {
int32_t l_v354 = *(int32_t*)((uint8_t*)arg0 + 0x354);
if (l_v354 <= 4) {
  FUN_002d3088(arg0, 10, 0);
  FUN_002d3088(arg0, 12, 0);
  return;
}
if (*(int32_t*)((uint8_t*)arg0 + 0x350) != 0) {
  FUN_002d3088(arg0, 10, 1);
} else {
  FUN_002d3088(arg0, 10, 0);
}
{
  int32_t l_v350 = *(int32_t*)((uint8_t*)arg0 + 0x350);
  int32_t l_v354b = *(int32_t*)((uint8_t*)arg0 + 0x354);
  if (l_v350 == (l_v354b - 4)) {
    FUN_002d3088(arg0, 12, 0);
  } else {
    FUN_002d3088(arg0, 12, 1);
  }
}
}
