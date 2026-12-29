// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00100c24(uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_00100c24");
extern "C" void Auto_00100c24(uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
uint8_t* d = arg0; while (*d) ++d; uint32_t n = (uint32_t)arg2; while (n != 0U) { uint8_t c = *arg1++; *d++ = c; --n; if (c == 0U) return; } *d = 0U;
}
