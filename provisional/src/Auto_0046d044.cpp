// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t G_0046D058;
uint32_t FUN_03e9f3c(uint32_t);
extern "C" void Auto_0046d044(uint8_t arg0, uint8_t* arg1) __asm__("Auto_0046d044");
extern "C" void Auto_0046d044(uint8_t arg0, uint8_t* arg1) {
uint8_t* sl = (uint8_t*)arg1;
sl[0] = (uint8_t)arg0;
sl[1] = (uint8_t)arg0;
uint32_t g = G_0046D058;
uint8_t frame[4];
frame[0] = (uint8_t)arg0;
frame[1] = (uint8_t)(g >> 8);
frame[2] = (uint8_t)(g >> 16);
frame[3] = (uint8_t)(g >> 24);
int r7 = 1;
while (r7 < 4) {
uint8_t r4b = frame[0];
uint8_t r6b = frame[1];
uint8_t r8b = frame[2];
uint8_t sbb = frame[3];
uint8_t val;
do {
val = (uint8_t)FUN_03e9f3c(0x12);
} while (val == r4b || val == r6b || val == r8b || val == sbb);
frame[r7] = val;
r7++;
}
uint8_t r3 = frame[0];
uint8_t ip = frame[1];
uint8_t r2b = frame[2];
uint8_t r4c = frame[3];
int r1 = 2;
int r0v = 0;
while (r0v < 0x12) {
if (r3 != (uint8_t)r0v && ip != (uint8_t)r0v && r2b != (uint8_t)r0v && r4c != (uint8_t)r0v) {
sl[r1] = (uint8_t)r0v;
r1 = (r1 + 1) & 0xff;
}
r0v++;
}
}
