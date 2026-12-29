// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_004b5d84;
extern float DAT_004b5d88;
extern uint32_t DAT_004b5d8c;
extern "C" float Auto_004b5d00(float arg0) __asm__("Auto_004b5d00");
extern "C" float Auto_004b5d00(float arg0) {
uint32_t bits;
float s1;
float s2;
{ const uint8_t* s = (const uint8_t*)&arg0; uint8_t* d = (uint8_t*)&bits; d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; }
{
    int32_t exp = (int32_t)((bits << 1) >> 24) - 0x7f;
    if (exp >= 0x17) return arg0;
    s1 = arg0 + DAT_004b5d84;
    s2 = DAT_004b5d88;
    if (exp < 0) {
        if (!(s2 >= s1)) {
            if ((int32_t)bits > 0) bits = 0x3f800000u;
            else if ((int32_t)bits < 0) bits = 0x80000000u;
        }
    } else {
        uint32_t mask = DAT_004b5d8c >> (uint32_t)exp;
        if ((bits & mask) == 0) return arg0;
        if (s1 > s2) {
            if ((int32_t)bits > 0) {
                bits = bits + ((uint32_t)0x800000u >> (uint32_t)exp);
            }
            bits = bits & ~mask;
        }
    }
}
{ float out; const uint8_t* s = (const uint8_t*)&bits; uint8_t* d = (uint8_t*)&out; d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; return out; }
}
