// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00489da4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_00489da4");
extern "C" uint32_t Auto_00489da4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) {
if (arg2 == (uint32_t)-1) return 0;
uint32_t mask = arg0[0];
uint32_t r3 = 0;
uint32_t r5 = 0;
uint32_t r4 = arg2 + 1;
uint32_t ip = 0;
do {
    uint32_t shift = ip & 0xFFu;
    if (shift < 32u && (mask & (1u << shift))) {
        ++r3;
        if (ip == arg2) r5 = 1;
    }
    --r4;
    ++ip;
} while (r4 != 0);
if (r5 == 0) return 0;
if (r3 == 0) return 0;
arg1[0] = arg0[r3];
return 1;
}
