// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00175e90(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_00175e90");
extern "C" void Auto_00175e90(uint32_t* arg0, uint32_t* arg1) {
uint64_t a = ((uint64_t)arg0[1] << 32) | arg0[0];
int64_t x = (int64_t)(((uint64_t)arg1[1] << 32) | arg1[0]);
int64_t q = x / 1000000;
if (x < 0 && x % 1000000 != 0) q--;
a += (uint64_t)q;
arg0[0] = (uint32_t)a;
arg0[1] = (uint32_t)(a >> 32);
}
