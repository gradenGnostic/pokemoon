// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_00100c48(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00100c48");
extern "C" uint8_t* Auto_00100c48(uint8_t* arg0, uint8_t* arg1) {
uint8_t* c = arg0; for (;;) { uint8_t* p = c; uint8_t* q = arg1; uint8_t a; uint8_t b; for (;;) { a = *p++; b = *q++; if (a == 0U) break; if (a != b) break; } if (b == 0U) return c; if (a == 0U) return (uint8_t*)0; ++c; }
}
