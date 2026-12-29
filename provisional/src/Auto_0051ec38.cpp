// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" double Auto_0051ec38(double arg0, int32_t* arg1) __asm__("Auto_0051ec38");
extern "C" double Auto_0051ec38(double arg0, int32_t* arg1) {
uint64_t bits = 0; uint8_t *sb = (uint8_t*)&arg0; uint8_t *db = (uint8_t*)&bits; int i; for (i = 0; i < 8; i++) db[i] = sb[i]; uint32_t lo = (uint32_t)(bits & 0xFFFFFFFFu); uint32_t hi = (uint32_t)(bits >> 32); int32_t e = 0; uint32_t abs_hi = hi & 0x7FFFFFFFu; *arg1 = 0; if (abs_hi >= 0x7FF00000u) return arg0; if ((lo | abs_hi) == 0u) return arg0; if (abs_hi < 0x00100000u) { arg0 = arg0 * 4503599627370496.0; for (i = 0; i < 8; i++) db[i] = sb[i]; lo = (uint32_t)(bits & 0xFFFFFFFFu); hi = (uint32_t)(bits >> 32); abs_hi = hi & 0x7FFFFFFFu; e = -54; } *arg1 = (int32_t)((abs_hi >> 20) - 1022 + e); hi = (hi & 0x800FFFFFu) | 0x3FE00000u; bits = ((uint64_t)hi << 32) | lo; for (i = 0; i < 8; i++) sb[i] = db[i]; return arg0;
}
