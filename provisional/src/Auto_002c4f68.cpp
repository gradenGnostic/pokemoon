// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c4f68(uint32_t* arg0) __asm__("Auto_002c4f68");
extern "C" void Auto_002c4f68(uint32_t* arg0) {
uint8_t* o = (uint8_t*)arg0;
uint8_t idx = o[0x30];
uint32_t* src = (uint32_t*)(o + 0x5fc);
uint32_t b0 = src[0];
uint32_t b1 = src[1];
uint32_t b2 = src[2];
uint32_t a0 = *(uint32_t*)(o + 0x608);
uint8_t* dst = o + 0x88 + (uintptr_t)idx * 16;
*(uint32_t*)(dst + 0x0c) = a0;
*(uint32_t*)(dst + 0x00) = b0;
*(uint32_t*)(dst + 0x04) = b1;
*(uint32_t*)(dst + 0x08) = b2;
uint32_t kbits = 0x3b808081u;
float k = *reinterpret_cast<float*>(&kbits);
uint8_t w = o[0x5f8];
if (w != 0) {
    float f = *reinterpret_cast<const float*>(&b0);
    f += (float)w * k;
    *(uint32_t*)(dst + 0x00) = *reinterpret_cast<uint32_t*>(&f);
}
w = o[0x5f9];
if (w != 0) {
    float f = *reinterpret_cast<const float*>(&b1);
    f += (float)w * k;
    *(uint32_t*)(dst + 0x04) = *reinterpret_cast<uint32_t*>(&f);
}
w = o[0x5fa];
if (w != 0) {
    float f = *reinterpret_cast<const float*>(&b2);
    f += (float)w * k;
    *(uint32_t*)(dst + 0x08) = *reinterpret_cast<uint32_t*>(&f);
}
if ((int32_t)a0 > 0x3f800000 && o[0x5fb] != 0) {
    float f = *reinterpret_cast<const float*>(&a0);
    f += (float)o[0x5fb] * k;
    *(uint32_t*)(dst + 0x0c) = *reinterpret_cast<uint32_t*>(&f);
}
o[0x30] = (uint8_t)(idx + 1);
}
