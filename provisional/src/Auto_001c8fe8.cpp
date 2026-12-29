// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001c8ddc(uint32_t arg0, uint8_t *arg1);
extern "C" uint32_t Auto_001c8fe8(uint32_t arg0, uint16_t arg1, uint8_t* arg2) __asm__("Auto_001c8fe8");
extern "C" uint32_t Auto_001c8fe8(uint32_t arg0, uint16_t arg1, uint8_t* arg2) {
*(uint16_t *)(arg2 + 0x20) = arg1;
return FUN_001c8ddc(arg0, arg2);
}
