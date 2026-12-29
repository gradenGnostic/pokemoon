// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00100db0(uint16_t* arg0, uint16_t* arg1, int32_t arg2) __asm__("Auto_00100db0");
extern "C" int32_t Auto_00100db0(uint16_t* arg0, uint16_t* arg1, int32_t arg2) {
uint32_t n = (uint32_t)arg2; while (n != 0U) { uint16_t x = *arg0; uint16_t y = *arg1; if (x == 0U || x != y) return (int32_t)x - (int32_t)y; ++arg0; ++arg1; --n; } return 0;
}
