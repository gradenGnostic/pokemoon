// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00550A18;
void FUN_001b28c4(uint8_t* arg0, uint32_t arg1);
uint8_t* FUN_00241574(uint8_t* arg0);
uint8_t* FUN_001b2c3c(uint8_t* arg0);
extern "C" uint8_t* Auto_005509e8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_005509e8");
extern "C" uint8_t* Auto_005509e8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
*(uint32_t*)arg0 = DAT_00550A18; FUN_001b28c4(arg0, 0u); uint8_t* r = FUN_00241574(arg0 + 0x2Cu); return FUN_001b2c3c(r - 0x2Cu);
}
