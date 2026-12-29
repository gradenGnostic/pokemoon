// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00241afc(uint32_t*, uint32_t);
extern "C" void Auto_00241d7c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_00241d7c");
extern "C" void Auto_00241d7c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) {
(void)arg1;
uint64_t x = ((uint64_t)arg3 << 32) | arg2;
arg0[0] = 0;
arg0[1] = 0;
uint32_t days = (uint32_t)((uint64_t)(x / 86400ULL) + (uint32_t)arg4);
FUN_00241afc(arg0, days);
uint32_t hour = (uint32_t)(x % 24ULL);
uint32_t minute = (uint32_t)((x / 60ULL) % 60ULL);
uint32_t second = (uint32_t)(x % 60ULL);
uint32_t low = arg0[0];
low = (low & ~0x0001F000u) | ((hour & 0x1Fu) << 12);
low = (low & ~0x00000FC0u) | ((minute & 0x3Fu) << 6);
low = (low & ~0x0000003Fu) | (second & 0x3Fu);
arg0[0] = low;
}
