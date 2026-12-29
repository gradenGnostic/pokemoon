// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t Auto_0036d5a8(uint32_t arg0) __asm__("_ZN4item25ITEM_GetWazaMashineItemNoEj");
extern "C" uint16_t Auto_0036d5a8(uint32_t arg0) {
if (arg0 >= 0x64u) { uint16_t* table = *reinterpret_cast<uint16_t**>(static_cast<uintptr_t>(0x0036D5E8)); return table[arg0 - 0x64u]; } else { uint16_t* table = *reinterpret_cast<uint16_t**>(static_cast<uintptr_t>(0x0036D5EC)); return table[arg0]; }
}
