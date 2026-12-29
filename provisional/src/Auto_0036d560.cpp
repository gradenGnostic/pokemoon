// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint16_t wazaTableLo[];
extern uint16_t wazaTableHi[];
extern "C" uint16_t Auto_0036d560(uint32_t arg0) __asm__("_ZN4item23ITEM_GetWazaMashineWazaEj");
extern "C" uint16_t Auto_0036d560(uint32_t arg0) {
uint32_t r4 = arg0; if (arg0 >= 0x6b) { uint32_t r0 = 0, r1 = 0, r2 = 0, r3 = 0; (void)r0; (void)r1; (void)r2; (void)r3; } if (r4 >= 0x64) return wazaTableHi[r4 - 0x64]; return wazaTableLo[r4];
}
