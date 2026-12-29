// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002ff960(int32_t arg0, int32_t arg1);
extern "C" void Auto_0028fd00(void* arg0, float arg1) __asm__("Auto_0028fd00");
extern "C" void Auto_0028fd00(void* arg0, float arg1) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *r6 = (uint8_t *)(uintptr_t)*(uint32_t *)(base + 0x144);
int32_t v0 = *(int32_t *)(base + 4);
uint8_t *r5 = r6 + 0x338;
int16_t r8 = *(int16_t *)(r5 + 8);
int16_t r7 = *(int16_t *)(r5 + 0xa);
int32_t a0;
int32_t a1;
if (r8 == 0) {
    a1 = *(int32_t *)(base + 8);
    a0 = v0 * (int32_t)r7;
} else {
    a1 = (int32_t)r8;
    a0 = v0;
}
int32_t res = FUN_002ff960(a0, a1);
uint8_t b2 = r5[2];
if ((b2 == 0) || ((uint32_t)(int32_t)r7 > (uint32_t)res)) {
    if ((r8 != 0) && (b2 == 0)) {
        if (r5[1] != 0) {
            res = res + *(int32_t *)(base + 0x15c);
        }
    }
    int32_t denom = (int32_t)r7;
    int32_t rem = res % denom;
    uint8_t v = r5[rem + 0xc];
    uint8_t d = r5[3];
    int32_t q2 = (int32_t)v / (int32_t)d;
    int32_t r2 = (int32_t)v % (int32_t)d;
    float s2 = *(float *)(r5 + 0x30);
    float s3 = *(float *)(r5 + 0x34);
    *(float *)(base + 0x78) = s2 * (float)r2;
    *(float *)(base + 0x7c) = s3 * (float)q2;
}
float s16 = arg1;
float s4 = *(float *)(base + 0x88);
float s7v = *(float *)(r6 + 0x38c);
float s3v = *(float *)(base + 0x8c);
float s6v = *(float *)(r6 + 0x390);
float s5v = *(float *)(r6 + 0x3a4);
float s2v = *(float *)(base + 0x74);
s4 = s4 + s7v * s16;
float s1v = *(float *)(base + 0x84);
float s8v = *(float *)(r6 + 0x378);
s3v = s3v + s6v * s16;
float s0v = *(float *)(base + 0x80);
float s9v = *(float *)(r6 + 0x374);
s2v = s2v + s5v * s16;
s1v = s1v + s8v * s16;
s0v = s0v + s9v * s16;
*(float *)(base + 0x88) = s4;
*(float *)(base + 0x8c) = s3v;
*(float *)(base + 0x74) = s2v;
*(float *)(base + 0x80) = s0v;
*(float *)(base + 0x84) = s1v;
}
