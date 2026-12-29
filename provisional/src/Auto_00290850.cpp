// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00290850(void* arg0, float arg1) __asm__("Auto_00290850");
extern "C" void Auto_00290850(void* arg0, float arg1) {
uint8_t* p = (uint8_t*)arg0;
uint8_t* r1p = *(uint8_t**)((uint8_t*)p + 0x144);
float s5 = *(float*)(p + 0x24);
float s1 = *(float*)(p + 0x28);
float s2 = *(float*)(p + 0x2c);
uint8_t flag = *(uint8_t*)(r1p + 0x17b);
float s6 = *(float*)(r1p + 0x304);
float s3 = *(float*)(r1p + 0x308);
float s4 = *(float*)(r1p + 0x30c);
if (flag == 0) {
    s5 = s5 + s6 * arg1;
    s2 = s2 + s4 * arg1;
    s1 = s1 + s3 * arg1;
    *(float*)(p + 0x24) = s5;
    *(float*)(p + 0x28) = s1;
    *(float*)(p + 0x2c) = s2;
    return;
}
{
    uint8_t* m = *(uint8_t**)(p + 0x13c);
    float sc3 = s3 * arg1;
    float sc4 = s4 * arg1;
    float sc0 = s6 * arg1;
    float m10 = *(float*)(m + 0x10);
    float m14 = *(float*)(m + 0x14);
    float m18 = *(float*)(m + 0x18);
    float m08 = *(float*)(m + 0x08);
    float m28 = *(float*)(m + 0x28);
    float m00 = *(float*)(m + 0x00);
    float m20 = *(float*)(m + 0x20);
    float m04 = *(float*)(m + 0x04);
    float m24 = *(float*)(m + 0x24);
    float v6 = m10 * sc3;
    float v7 = m14 * sc3;
    float v3 = m18 * sc3;
    s2 = s2 + sc0 * m08;
    s5 = s5 + sc0 * m00;
    s1 = s1 + sc0 * m04;
    v6 = v6 + sc4 * m20;
    v7 = v7 + sc4 * m24;
    v3 = v3 + sc4 * m28;
    *(float*)(p + 0x24) = s5 + v6;
    *(float*)(p + 0x28) = s1 + v7;
    *(float*)(p + 0x2c) = s2 + v3;
    return;
}
}
