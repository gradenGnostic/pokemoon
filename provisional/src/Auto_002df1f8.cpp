// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float FLT_002df238;
extern float FLT_002df23c;
extern float FLT_002df240;
extern "C" void Auto_002df1f8(void* arg0, void* arg1) __asm__("Auto_002df1f8");
extern "C" void Auto_002df1f8(void* arg0, void* arg1) {
float s0 = *reinterpret_cast<float*>(arg1);
float s1 = *reinterpret_cast<float*>(static_cast<uint8_t*>(arg1) + 4);
float c0 = FLT_002df238;
float c1 = FLT_002df23c;
float s5 = *reinterpret_cast<float*>(static_cast<uint8_t*>(arg0) + 0xc);
s0 = s0 - c0;
s1 = c1 - s1;
float s3 = *reinterpret_cast<float*>(static_cast<uint8_t*>(arg0) + 8);
float c2 = FLT_002df240;
float s4 = *reinterpret_cast<float*>(static_cast<uint8_t*>(arg0) + 0x10);
void* p = static_cast<uint8_t*>(arg0) + 0x14;
s3 = s3 - s0;
s0 = s5 - s1;
s1 = s4 - c2;
*reinterpret_cast<float*>(p) = s3;
*reinterpret_cast<float*>(static_cast<uint8_t*>(p) + 4) = s0;
*reinterpret_cast<float*>(static_cast<uint8_t*>(p) + 8) = s1;
}
