// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00110684(uint32_t* arg0, const uint32_t* arg1) __asm__("Auto_00110684");
extern "C" void Auto_00110684(uint32_t* arg0, const uint32_t* arg1) {
uint32_t a0 = arg1[0];
uint32_t a1 = arg1[1];
uint32_t a2 = arg1[2];
uint32_t a3 = arg1[3];
uint64_t p;
uint64_t t;
uint32_t c0;
uint32_t c1;
uint32_t c2;

p = (uint64_t)a0 * (uint64_t)a0;
c0 = (uint32_t)p;
c1 = (uint32_t)(p >> 32);
c2 = 0;
arg0[0] = c0;

c0 = 0;
p = (uint64_t)a1 * (uint64_t)a0;
t = (uint64_t)c1 + (uint32_t)p;
c1 = (uint32_t)t;
t = (uint64_t)c2 + (p >> 32) + (t >> 32);
c2 = (uint32_t)t;
c0 = (uint32_t)(t >> 32);
t = (uint64_t)c1 + (uint32_t)p;
c1 = (uint32_t)t;
t = (uint64_t)c2 + (p >> 32) + (t >> 32);
c2 = (uint32_t)t;
c0 += (uint32_t)(t >> 32);
arg0[1] = c1;

p = (uint64_t)a2 * (uint64_t)a0;
t = (uint64_t)c2 + (uint32_t)p;
c2 = (uint32_t)t;
t = (uint64_t)c0 + (p >> 32) + (t >> 32);
c0 = (uint32_t)t;
c1 = (uint32_t)(t >> 32);
t = (uint64_t)c2 + (uint32_t)p;
c2 = (uint32_t)t;
t = (uint64_t)c0 + (p >> 32) + (t >> 32);
c0 = (uint32_t)t;
c1 += (uint32_t)(t >> 32);
p = (uint64_t)a1 * (uint64_t)a1;
t = (uint64_t)c2 + (uint32_t)p;
c2 = (uint32_t)t;
t = (uint64_t)c0 + (p >> 32) + (t >> 32);
c0 = (uint32_t)t;
c1 += (uint32_t)(t >> 32);
arg0[2] = c2;

p = (uint64_t)a3 * (uint64_t)a0;
t = (uint64_t)c0 + (uint32_t)p;
c0 = (uint32_t)t;
t = (uint64_t)c1 + (p >> 32) + (t >> 32);
c1 = (uint32_t)t;
c2 = (uint32_t)(t >> 32);
t = (uint64_t)c0 + (uint32_t)p;
c0 = (uint32_t)t;
t = (uint64_t)c1 + (p >> 32) + (t >> 32);
c1 = (uint32_t)t;
c2 += (uint32_t)(t >> 32);
p = (uint64_t)a2 * (uint64_t)a1;
t = (uint64_t)c0 + (uint32_t)p;
c0 = (uint32_t)t;
t = (uint64_t)c1 + (p >> 32) + (t >> 32);
c1 = (uint32_t)t;
c2 += (uint32_t)(t >> 32);
t = (uint64_t)c0 + (uint32_t)p;
c0 = (uint32_t)t;
t = (uint64_t)c1 + (p >> 32) + (t >> 32);
c1 = (uint32_t)t;
c2 += (uint32_t)(t >> 32);
arg0[3] = c0;

p = (uint64_t)a3 * (uint64_t)a1;
t = (uint64_t)c1 + (uint32_t)p;
c1 = (uint32_t)t;
t = (uint64_t)c2 + (p >> 32) + (t >> 32);
c2 = (uint32_t)t;
c0 = (uint32_t)(t >> 32);
t = (uint64_t)c1 + (uint32_t)p;
c1 = (uint32_t)t;
t = (uint64_t)c2 + (p >> 32) + (t >> 32);
c2 = (uint32_t)t;
c0 += (uint32_t)(t >> 32);
p = (uint64_t)a2 * (uint64_t)a2;
t = (uint64_t)c1 + (uint32_t)p;
c1 = (uint32_t)t;
t = (uint64_t)c2 + (p >> 32) + (t >> 32);
c2 = (uint32_t)t;
c0 += (uint32_t)(t >> 32);
arg0[4] = c1;

p = (uint64_t)a3 * (uint64_t)a2;
t = (uint64_t)c2 + (uint32_t)p;
c2 = (uint32_t)t;
t = (uint64_t)c0 + (p >> 32) + (t >> 32);
c0 = (uint32_t)t;
c1 = (uint32_t)(t >> 32);
t = (uint64_t)c2 + (uint32_t)p;
c2 = (uint32_t)t;
t = (uint64_t)c0 + (p >> 32) + (t >> 32);
c0 = (uint32_t)t;
c1 += (uint32_t)(t >> 32);
arg0[5] = c2;

p = (uint64_t)a3 * (uint64_t)a3;
t = (uint64_t)c0 + (uint32_t)p;
c0 = (uint32_t)t;
t = (uint64_t)c1 + (p >> 32) + (t >> 32);
c1 = (uint32_t)t;
c2 = (uint32_t)(t >> 32);
arg0[6] = c0;
arg0[7] = c1;
}
