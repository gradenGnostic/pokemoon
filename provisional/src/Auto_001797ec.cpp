// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001797ec(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_001797ec");
extern "C" void Auto_001797ec(uint32_t* arg0, uint32_t* arg1) {
uint32_t* a = (uint32_t*)arg1[3];
uint32_t* a0 = (uint32_t*)a[0];
void (*f0)(uint32_t*, uint32_t*) = (void (*)(uint32_t*, uint32_t*))a0[4];
uint32_t buf[3] = {0, 0, 0};
f0(buf, a);
uint32_t* b = (uint32_t*)arg1[4];
uint32_t* b0 = (uint32_t*)b[0];
void (*f1)(uint32_t*, uint32_t*) = (void (*)(uint32_t*, uint32_t*))b0[4];
f1(buf + 1, b);
if (buf[0] < buf[1]) arg0[0] = buf[0]; else arg0[0] = buf[1];
}
