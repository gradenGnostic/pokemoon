// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004854bc(void* arg0, void* arg1) __asm__("Auto_004854bc");
extern "C" void Auto_004854bc(void* arg0, void* arg1) {
float* out = (float*)arg0;
uint8_t* in = (uint8_t*)arg1;
float a = 0.0f;
out[0] = a; out[1] = a; out[2] = a; out[3] = a;
float s0 = a;
float s1 = a;
uint8_t flags = *(in + 0x47);
uint32_t r3 = flags & 3;
if (r3 == 0) {
    s0 = *(float*)(in + 0x3c);
    s0 = s0 * -0.5f;
} else if (r3 == 2) {
    s0 = *(float*)(in + 0x3c);
    s0 = -s0;
}
uint32_t r2 = (flags >> 2) & 3;
if (r2 == 0) {
    s1 = *(float*)(in + 0x40);
    s1 = s1 * 0.5f;
} else if (r2 == 2) {
    s1 = *(float*)(in + 0x40);
}
out[0] = s0;
out[1] = s1;
float t = *(float*)(in + 0x3c);
out[2] = s0 + t;
t = *(float*)(in + 0x40);
out[3] = s1 - t;
}
