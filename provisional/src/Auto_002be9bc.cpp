// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002bc8bc(void* arg0);
extern float DAT_002BEA78;
extern float DAT_002BEA7C;
extern "C" void Auto_002be9bc(void* arg0) __asm__("Auto_002be9bc");
extern "C" void Auto_002be9bc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
sub_002bc8bc(arg0);
self[0x50] = 0;
self[0x51] = 0;
self[0x54] = 0;
self[0x55] = 0;
self[0x56] = 0;
self[0x52] = 0;
self[0x53] = 0;
self[0x84] = 0;
float s1 = DAT_002BEA78;
*(uint32_t*)(self + 0x58) = 0;
*(uint32_t*)(self + 0x21C) = 0;
*(float*)(self + 0xFC) = s1;
float s0 = DAT_002BEA7C;
*(float*)(self + 0x100) = s1;
*(float*)(self + 0x104) = s0;
*(float*)(self + 0x108) = s0;
for (int32_t i = 0; i < 4; i++) {
    uint8_t* p = self + 0x2068 + (i * 36);
    p[0] = 0;
    p[0x0C] = 0;
    p[0x0D] = 0x7F;
    p[0x0E] = 0x40;
    *(float*)(p + 0x18) = s1;
    *(float*)(p + 0x1C) = s0;
    *(float*)(p + 0x20) = s0;
}
for (int32_t i = 0; i < 8; i++) {
    uint8_t* p = self + (i * 0x3C8);
    *(uint32_t*)(p + 0x228) = 0;
    *(uint32_t*)(p + 0x22C) = 0;
}
}
