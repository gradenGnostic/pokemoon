// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t LIT_00478CE8;
extern uint32_t LIT_00478CEC;
extern uint32_t LIT_00478CF0;
extern uint32_t LIT_00478CF4;
extern uint32_t LIT_00478CF8;
extern "C" int32_t Auto_00478c90(uint32_t* arg0) __asm__("Auto_00478c90");
extern "C" int32_t Auto_00478c90(uint32_t* arg0) {
uint32_t lo = arg0[0];
uint32_t hi = arg0[1];
uint64_t num = ((uint64_t)hi << 32) | (uint64_t)lo;
num += ((uint64_t)LIT_00478CEC << 32) | (uint64_t)LIT_00478CE8;
uint32_t rem = (uint32_t)(num % (uint64_t)LIT_00478CF0);

int32_t a = (int32_t)LIT_00478CF4;
int64_t prod = (int64_t)a * (int64_t)(int32_t)rem;
int32_t hi_prod = (int32_t)(prod >> 32);
int32_t t1 = hi_prod >> 14;
int32_t t0 = t1 - (hi_prod >> 31);

int32_t m = (int32_t)LIT_00478CF8;
int64_t prod2 = (int64_t)m * (int64_t)t0;
int32_t lo_prod2 = (int32_t)prod2;
int32_t A = (lo_prod2 >> 5) - (lo_prod2 >> 31);
uint32_t Au = (uint32_t)A;
uint32_t Bu = Au - (Au << 4);
uint32_t result = (uint32_t)t0 + (Bu << 2);
return (int32_t)result;
}
