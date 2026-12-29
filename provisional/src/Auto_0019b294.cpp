// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00242cbc(uint32_t);
extern "C" uint16_t Auto_0019b294() __asm__("Auto_0019b294");
extern "C" uint16_t Auto_0019b294() {
uint32_t g = *(uint32_t*)0x0019B2AC;
uint32_t r = FUN_00242cbc(g);
return (uint16_t)(r + 0xc000);
}
