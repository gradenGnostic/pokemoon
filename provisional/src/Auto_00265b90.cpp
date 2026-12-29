// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00265d50(uint32_t);
extern "C" uint32_t Auto_00265b90(uint8_t* arg0) __asm__("Auto_00265b90");
extern "C" uint32_t Auto_00265b90(uint8_t* arg0) {
uint8_t v = arg0[4];
if (v == 0 || v >= 2) return FUN_00265d50(3);
return 0;
}
