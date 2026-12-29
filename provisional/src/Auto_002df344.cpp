// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d94a4(void*, uint32_t, uint32_t);
void FUN_002d94f4(uint32_t, uint32_t);
extern const float GLOBAL_002df3b0;
extern const float GLOBAL_002df3b4;
extern const float GLOBAL_002df3b8;
extern "C" void Auto_002df344(void* arg0, void* arg1) __asm__("Auto_002df344");
extern "C" void Auto_002df344(void* arg0, void* arg1) {
uint8_t* self = static_cast<uint8_t*>(arg0);
const float* fp = static_cast<const float*>(arg1);
uint8_t buf[0x1C];
FUN_002d94a4(buf, *reinterpret_cast<uint32_t*>(self), *reinterpret_cast<uint32_t*>(self + 0x20));
float s0 = fp[0];
float s1 = fp[1];
s0 -= GLOBAL_002df3b0;
s1 = GLOBAL_002df3b4 - s1;
float s3 = *reinterpret_cast<const float*>(self + 0x14);
float s4 = *reinterpret_cast<const float*>(self + 0x18);
float s5 = *reinterpret_cast<const float*>(self + 0x1C);
float s2 = GLOBAL_002df3b8 + s5;
s0 += s3;
s1 += s4;
*reinterpret_cast<float*>(buf) = s0;
*reinterpret_cast<float*>(buf + 4) = s1;
*reinterpret_cast<float*>(buf + 8) = s2;
*reinterpret_cast<float*>(buf + 0xC) = s0;
*reinterpret_cast<float*>(buf + 0x10) = s1;
*reinterpret_cast<float*>(buf + 0x14) = s2;
FUN_002d94f4(*reinterpret_cast<uint32_t*>(self), *reinterpret_cast<uint32_t*>(self + 0x20));
}
