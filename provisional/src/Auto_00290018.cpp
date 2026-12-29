// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00290850(uint8_t* arg0);
extern const float DAT_002900a4;
extern "C" void Auto_00290018(uint8_t* arg0, float arg1) __asm__("Auto_00290018");
extern "C" void Auto_00290018(uint8_t* arg0, float arg1) {
float s16;
float s0;
float s1;
float s2;
float s3;
float s4;
float s5;
uint8_t* p;
uint8_t* q;
s16 = arg1;
FUN_00290850(arg0);
p = *(uint8_t**)(arg0 + 0x144);
s0 = DAT_002900a4;
s4 = *(float*)(arg0 + 0x24);
s3 = *(float*)(arg0 + 0x28);
s1 = *(float*)(p + 0x300);
s2 = *(float*)(arg0 + 0x2c);
s5 = s0 - s1;
s0 = s0 - s16;
s1 = s1 + s5 * s0;
*(float*)(arg0 + 0x24) = s4 * s1;
*(float*)(arg0 + 0x28) = s3 * s1;
*(float*)(arg0 + 0x2c) = s2 * s1;
q = *(uint8_t**)(arg0 + 0x150);
*(float*)(arg0 + 0x118) = *(float*)(q + 0x64);
*(float*)(arg0 + 0x128) = *(float*)(q + 0x74);
*(float*)(arg0 + 0x138) = *(float*)(q + 0x84);
*(float*)(arg0 + 0xe8) = *(float*)(q + 0x34);
*(float*)(arg0 + 0xf8) = *(float*)(q + 0x44);
*(float*)(arg0 + 0x108) = *(float*)(q + 0x54);
}
