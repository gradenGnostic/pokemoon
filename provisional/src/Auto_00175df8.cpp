// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" double FUN_00259138(uint32_t*);
extern "C" uint32_t* FUN_00175e90(uint32_t*, uint32_t*);
extern "C" const uint32_t CONST_00175DF8;
extern uint32_t G_00175DF8[2];
extern "C" void Auto_00175df8(uint32_t* arg0) __asm__("Auto_00175df8");
extern "C" void Auto_00175df8(uint32_t* arg0) {
double _ret = FUN_00259138(arg0);
unsigned long long bits = *(unsigned long long*)&_ret;
uint32_t a0 = (uint32_t)bits;
uint32_t a1 = (uint32_t)(bits >> 32);
uint32_t ip = CONST_00175DF8;
unsigned long long a = ((unsigned long long)a1 << 32) | a0;
unsigned long long p = a * (unsigned long long)ip;
uint32_t sp0 = (uint32_t)p;
uint32_t sp1 = (uint32_t)(p >> 32);
uint32_t h0 = G_00175DF8[0];
uint32_t h1 = G_00175DF8[1];
uint32_t s0[2] = { h0, h1 };
uint32_t s1[2] = { sp0, sp1 };
uint32_t* q = FUN_00175e90(s0, s1);
unsigned long long rbits = ((unsigned long long)q[1] << 32) | q[0];
arg0[0] = (uint32_t)rbits;
arg0[1] = (uint32_t)(rbits >> 32);
}
