// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00550804;
extern uint32_t DAT_00550808;
void FUN_001b28c4(uint8_t* arg0, uint32_t arg1);
uint8_t* FUN_001c9270(uint8_t* arg0);
void FUN_00233734(uint8_t* arg0, uint32_t* arg1);
uint8_t* FUN_00233580(uint8_t* arg0);
extern "C" uint8_t* Auto_005507a4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_005507a4");
extern "C" uint8_t* Auto_005507a4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
*(uint32_t*)arg0 = DAT_00550804; FUN_001b28c4(arg0, 0u); uint8_t* r = FUN_001c9270(arg0 + 0x2Cu); uint8_t* base = r - 0x2Cu; *(uint32_t*)base = DAT_00550808; FUN_001b28c4(base, 0u); uint32_t local = 0u; FUN_00233734(base + 8u, &local); uint8_t* r2 = FUN_00233580(base + 8u); return r2 - 8u;
}
