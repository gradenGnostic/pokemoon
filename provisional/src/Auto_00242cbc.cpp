// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00242b44();
uint32_t FUN_001f5afc(void*, uint32_t);
extern "C" uint32_t Auto_00242cbc(uint32_t arg0) __asm__("Auto_00242cbc");
extern "C" uint32_t Auto_00242cbc(uint32_t arg0) {
uint8_t* flagptr = (uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x00242D34;
uint32_t* base = (uint32_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x00242D38;
if (flagptr[3] == 0) {
uint32_t seed = FUN_00242b44();
if (seed == 0) seed = *(uint32_t*)(uintptr_t)0x00242D3C;
base[0] = seed;
uint32_t* counter = base + 0x270;
*counter = 1;
uint32_t mult = *(uint32_t*)(uintptr_t)0x00242D40;
while (*counter < 0x270) {
uint32_t i = *counter;
uint32_t prev = base[i - 1];
base[i] = prev * mult;
*counter = *counter + 1;
}
flagptr[3] = 1;
}
return FUN_001f5afc((void*)base, arg0);
}
