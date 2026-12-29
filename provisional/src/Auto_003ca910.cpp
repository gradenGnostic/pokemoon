// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003ca910(void* arg0, const void* arg1) __asm__("Auto_003ca910");
extern "C" void Auto_003ca910(void* arg0, const void* arg1) {
const uint8_t* src = (const uint8_t*)arg1;
uint8_t* dst = (uint8_t*)arg0;
*(float*)(dst + 0x24) = *(const float*)(src + 0);
uint32_t count = *(const uint32_t*)(src + 4);
uint32_t val = *(const uint32_t*)(src + 8);
*(uint32_t*)(dst + 0x28) = count;
*(uint32_t*)(dst + 0x2C) = val;
const float* sf = (const float*)(src + 0xC);
float* df = (float*)(dst + 0x30);
df[0] = sf[0];
df[1] = sf[1];
df[2] = sf[2];
df[3] = sf[3];
df[4] = sf[4];
if (count == 0) {
    return;
}
uint32_t idx = count & 1;
if (idx == 1) {
    uint32_t* base = *(uint32_t**)(dst + 0x2C);
    *(uint32_t*)(dst + 0x44) = base[0];
}
if (count > idx) {
    do {
        uint32_t* base = *(uint32_t**)(dst + 0x2C);
        *(uint32_t*)(dst + 0x44 + idx * 4) = base[idx];
        *(uint32_t*)(dst + 0x44 + (idx + 1) * 4) = base[idx + 1];
        idx += 2;
        count = *(uint32_t*)(dst + 0x28);
    } while (count > idx);
}
return;
}
