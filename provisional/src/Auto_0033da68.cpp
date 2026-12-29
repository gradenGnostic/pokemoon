// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0016bb9c(void* arg0);
extern void* PTR_0033dac4;
extern "C" uint32_t Auto_0033da68(void* arg0) __asm__("Auto_0033da68");
extern "C" uint32_t Auto_0033da68(void* arg0) {
uint32_t v = FUN_0016bb9c(*(void**)PTR_0033dac4);
*(uint32_t*)((uint8_t*)arg0 + 0x468) = v;
if ((v & 0x80000000u) == 0u) return 0u;
if (((v & 0x0003FC00u) >> 10) != 0x11u) return 11u;
{
    uint32_t low = v & 0x000003FFu;
    if (low < 0x64u) return 11u;
    if (low <= 0xB3u) return 2u;
}
return 11u;
}
