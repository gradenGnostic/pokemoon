// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033d584(uint8_t* arg0);
void FUN_00100d28(uint8_t* arg0, const uint8_t* arg1, uint32_t arg2);
uint32_t FUN_00100ea4(const uint8_t* arg0);
void FUN_0033ca04(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t DAT_0033da1c;
extern uint32_t DAT_0033da20;
extern "C" uint32_t Auto_0033d99c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_0033d99c");
extern "C" uint32_t Auto_0033d99c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3) {
if (*(uint32_t*)(arg0 + 0x10) != 0) return 0;
FUN_0033d584(arg0);
uint8_t* r4 = arg0 + 0x1c;
if (arg3 == 0) {
  *(uint16_t*)r4 = 0;
} else {
  FUN_00100d28(r4, arg3, DAT_0033da1c);
  if (FUN_00100ea4(arg3) > 0x104) {
    *(uint16_t*)(r4 + DAT_0033da20) = 0;
  }
}
FUN_0033ca04(arg0, arg1, arg2, 0xd);
return 1;
}
