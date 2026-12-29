// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00264358(uint8_t*, uint32_t, uint32_t);
extern "C" uint8_t Auto_00267fd8(uint8_t* arg0) __asm__("Auto_00267fd8");
extern "C" uint8_t Auto_00267fd8(uint8_t* arg0) {
uint8_t v = arg0[5];
if (v != 0) return v;
return (uint8_t)FUN_00264358(arg0 + 0x1c, 0, 0);
}
