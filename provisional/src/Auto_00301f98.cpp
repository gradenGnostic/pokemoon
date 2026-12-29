// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00301f98(uint32_t* arg0, int8_t* arg1, uint32_t arg2) __asm__("Auto_00301f98");
extern "C" uint32_t* Auto_00301f98(uint32_t* arg0, int8_t* arg1, uint32_t arg2) {
uint8_t* d = (uint8_t*)arg0;
const int8_t* s = (const int8_t*)arg1;
uint32_t n = arg2;
for (uint32_t i = 0; i < n; ++i) d[i] = (uint8_t)s[i];
return arg0;
}
