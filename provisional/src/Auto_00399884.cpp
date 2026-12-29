// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00399884(uint16_t* arg0, uint16_t* arg1) __asm__("Auto_00399884");
extern "C" void Auto_00399884(uint16_t* arg0, uint16_t* arg1) {
uint16_t* d = arg0;
const uint16_t* s = arg1;
d[0] = s[0];
d[1] = s[1];
float* df = (float*)((uint8_t*)d + 4);
const float* sf = (const float*)((const uint8_t*)s + 8);
df[0] = sf[0];
df[1] = sf[1];
df[2] = sf[2];
float* df2 = (float*)((uint8_t*)d + 0x10);
const float* sf2 = (const float*)((const uint8_t*)s + 0x14);
df2[0] = sf2[0];
df2[1] = sf2[1];
df2[2] = sf2[2];
df2[3] = sf2[3];
*(uint32_t*)((uint8_t*)d + 0x20) = *(const uint32_t*)((const uint8_t*)s + 0x4);
}
