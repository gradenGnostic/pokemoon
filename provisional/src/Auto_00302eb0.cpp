// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00302eb0(uint32_t* arg0, const uint32_t* arg1, uint32_t arg2) __asm__("Auto_00302eb0");
extern "C" uint32_t* Auto_00302eb0(uint32_t* arg0, const uint32_t* arg1, uint32_t arg2) {
uint8_t* d = (uint8_t*)arg0;
const uint8_t* s = (const uint8_t*)arg1;
uint32_t n = arg2;
if (n != 0 && d != s) {
    if (d > s && d < s + n) {
        for (uint32_t i = n; i > 0; --i) d[i - 1] = s[i - 1];
    } else {
        for (uint32_t i = 0; i < n; ++i) d[i] = s[i];
    }
}
return arg0;
}
