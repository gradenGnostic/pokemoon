// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int16_t* Auto_00100d28(int16_t* arg0, int16_t* arg1, int32_t arg2) __asm__("Auto_00100d28");
extern "C" int16_t* Auto_00100d28(int16_t* arg0, int16_t* arg1, int32_t arg2) {
int16_t* r = arg0; uint32_t n = (uint32_t)arg2; while (n != 0U) { int16_t v = *arg1; *arg0 = v; ++arg0; if (v != 0) ++arg1; --n; } return r;
}
