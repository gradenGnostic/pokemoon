// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_002c3ae4;
void FUN_002c3ae8(uint8_t* arg0, float arg1);
extern "C" float Auto_002c3a58(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002c3a58");
extern "C" float Auto_002c3a58(uint8_t* arg0, uint8_t* arg1) {
uint8_t b2c = *(uint8_t*)(arg0 + 0x2c);
int32_t sb4 = (int32_t)*(int8_t*)(arg1 + 4);
float s1 = *(float*)(arg0 + 8);
float b6 = (float)(uint32_t)*(uint8_t*)(arg1 + 6);
float s16;
float s0;
if (b2c != 0) {
    s16 = *(float*)(arg0 + 0x1c);
    float s2 = (float)sb4;
    s0 = s16 - b6 * s1;
    s0 = s0 * DAT_002c3ae4;
    s0 = s0 + s2 * s1;
} else {
    float s2 = (float)sb4;
    s16 = b6 * s1;
    s0 = s2 * s1;
}
{
    float base = *(float*)(arg0 + 0x10);
    FUN_002c3ae8(arg0, base + s0);
    *(float*)(arg0 + 0x10) = *(float*)(arg0 + 0x10) + s16;
}
return s16;
}
