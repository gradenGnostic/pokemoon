// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00470318(uint32_t arg0, uint32_t arg1) __asm__("Auto_00470318");
extern "C" uint32_t Auto_00470318(uint32_t arg0, uint32_t arg1) {
if (arg0 >= 0xEu || arg1 >= 4u) return *(const uint32_t*)(uintptr_t)0x470358;
uint32_t base = *(const uint32_t*)(uintptr_t)0x470354;
uint32_t* table = (uint32_t*)(uintptr_t)base;
return table[arg0 * 4 + arg1];
}
