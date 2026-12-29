// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float FLT_002c2df0;
extern float FLT_002c2df4;
extern float FLT_002c2df8;
extern "C" void Auto_002c2d40(void* arg0, int32_t arg1) __asm__("Auto_002c2d40");
extern "C" void Auto_002c2d40(void* arg0, int32_t arg1) {
uint8_t* o = static_cast<uint8_t*>(arg0);
uint32_t a = *reinterpret_cast<uint32_t*>(o + 8);
uint32_t b = *reinterpret_cast<uint32_t*>(o + 0x10);
if (b < a) {
    uint32_t ip = b + static_cast<uint32_t>(arg1);
    if (ip <= a) {
        *reinterpret_cast<uint32_t*>(o + 0x10) = ip;
        return;
    }
    uint32_t rem = a - b;
    arg1 = arg1 - static_cast<int32_t>(rem);
    *reinterpret_cast<uint32_t*>(o + 0x10) = a;
}
float s1 = *reinterpret_cast<float*>(o + 4);
float c0 = FLT_002c2df0;
if (s1 <= c0) return;
uint8_t flag = *(o + 0x1c);
if (flag == 0u) {
    uint8_t r3 = *(o + 0xe);
    float c2 = FLT_002c2df4;
    *(o + 0x1c) = 1u;
    float s0 = static_cast<float>(static_cast<uint32_t>(r3)) * c2;
    *reinterpret_cast<float*>(o + 0x14) = s0;
}
float s2 = static_cast<float>(arg1);
float c3 = FLT_002c2df8;
float s0 = *reinterpret_cast<float*>(o + 0x14);
s2 = s2 * c3;
s0 = s0 + s1 * s2;
*reinterpret_cast<float*>(o + 0x14) = s0;
uint32_t bits = *reinterpret_cast<uint32_t*>(&s0);
int32_t intpart = static_cast<int32_t>(s0);
if (bits < 0x3f800000u) {
    *(o + 0x1d) = 0u;
} else {
    *(o + 0x1d) = 1u;
}
float intpartf = static_cast<float>(intpart);
*reinterpret_cast<float*>(o + 0x14) = s0 - intpartf;
}
