// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003ad4c4(uint32_t);
uint8_t* FUN_002ada8c(uint32_t, uint32_t);
extern "C" float Auto_0049b974(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0049b974");
extern "C" float Auto_0049b974(uint8_t* arg0, uint32_t arg1) {
uint32_t r0 = FUN_003ad4c4(arg1);
uint32_t r2 = *(uint32_t*)(arg0 + 4);
uint8_t* p = FUN_002ada8c(r2 + 0x400 + 0x13c, r0);
return *(float*)(p + 0x3c);
}
