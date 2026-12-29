// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_003e8638_words[3];
extern const uint32_t g_003e8634_f32bits;
extern const uint32_t g_003e863c_f32bits;
void FUN_003e9138(uint32_t *arg0, float arg1, float arg2);
extern "C" void Auto_003e8570(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_003e8570");
extern "C" void Auto_003e8570(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2) {
uint32_t w;
uint32_t out[3];
float s0;
float s4;
float s16;
float v0;
float v1;
arg2[0] = g_003e8638_words[0];
arg2[1] = g_003e8638_words[1];
arg2[2] = g_003e8638_words[2];
*(uint32_t*)(void*)&s4 = g_003e8634_f32bits;
*(uint32_t*)(void*)&s0 = g_003e863c_f32bits;
w = *(uint32_t*)(void*)(arg0 + 0x1c);
if (w != 0) {
    uint8_t *p = (uint8_t*)(uintptr_t)w;
    float a;
    float b;
    float n1;
    float n2;
    float n3;
    *(uint32_t*)(void*)&a = *(const uint32_t*)(void*)(p + 0x1b1c);
    *(uint32_t*)(void*)&b = *(const uint32_t*)(void*)(p + 0x1b28);
    s0 = a + b;
    *(uint32_t*)(void*)&n1 = *(const uint32_t*)(void*)(arg0 + 0x84);
    *(uint32_t*)(void*)&n2 = *(const uint32_t*)(void*)(arg0 + 0x7c);
    *(uint32_t*)(void*)&n3 = *(const uint32_t*)(void*)(arg0 + 0x80);
    n1 = -n1;
    n2 = -n2;
    n3 = -n3;
    arg2[0] = *(uint32_t*)(void*)&n2;
    arg2[1] = *(uint32_t*)(void*)&n3;
    arg2[2] = *(uint32_t*)(void*)&n1;
}
s16 = s4 - s0;
arg2[2] = *(uint32_t*)(void*)&s0;
*(uint32_t*)(void*)&v0 = *(const uint32_t*)(void*)(arg0 + 0x28);
*(uint32_t*)(void*)&v1 = *(const uint32_t*)(void*)(arg0 + 0x2c);
FUN_003e9138(out, v0, v1);
{
    float f0;
    float f1;
    float f2;
    float r0v;
    float r1v;
    float r2v;
    *(uint32_t*)(void*)&f0 = out[0];
    *(uint32_t*)(void*)&f1 = out[1];
    *(uint32_t*)(void*)&f2 = out[2];
    *(uint32_t*)(void*)&r0v = arg2[0];
    *(uint32_t*)(void*)&r1v = arg2[1];
    *(uint32_t*)(void*)&r2v = arg2[2];
    r0v = r0v - (f0 * s16);
    r1v = r1v - (f1 * s16);
    r2v = r2v - (f2 * s16);
    arg1[0] = *(uint32_t*)(void*)&r0v;
    arg1[1] = *(uint32_t*)(void*)&r1v;
    arg1[2] = *(uint32_t*)(void*)&r2v;
}
}
