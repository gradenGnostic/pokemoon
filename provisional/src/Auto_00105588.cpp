// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void svc2(uint32_t in0, uint32_t in1, uint32_t in2, uint32_t in3, uint32_t *out1, uint32_t *out2, uint32_t *out3, uint32_t *out4, uint32_t *out5);
extern "C" void Auto_00105588(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00105588");
extern "C" void Auto_00105588(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t r1, r2, r3, r4, r5;
svc2((uint32_t)arg0, (uint32_t)arg1, arg2, arg3, &r1, &r2, &r3, &r4, &r5);
arg0[0] = r1;
arg0[1] = r2;
arg0[2] = r3;
arg0[3] = r4;
arg1[0] = r5;
}
