// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0x3998f4(void*);
void* sub_0x10f624(void*);
void* sub_0x10f62c(void*);
void sub_0x2fe954(void*, uint32_t);
extern "C" void* Auto_0038c6f0(void* arg0) __asm__("Auto_0038c6f0");
extern "C" void* Auto_0038c6f0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = 0;
*(uint16_t*)(self + 0x04) = (uint16_t)-1;
*(uint8_t*)(self + 0x06) = 0;
uint8_t* p = self + 8;
sub_0x3998f4(p);
*(uint32_t*)(p + 0x24) = 1;
float s16 = 0.0f;
*(float*)(p + 0x90) = s16;
*(float*)(p + 0x94) = s16;
*(float*)(p + 0x98) = s16;
*(float*)(self + 0xbc) = s16;
*(float*)(self + 0xc0) = s16;
*(float*)(self + 0xc4) = s16;
sub_0x10f624(self + 0x88);
*(float*)(self + 0xec) = s16;
*(float*)(self + 0xf0) = s16;
*(float*)(self + 0xf4) = s16;
*(float*)(self + 0xf8) = s16;
*(float*)(self + 0xfc) = s16;
*(float*)(self + 0x100) = s16;
*(float*)(self + 0x104) = s16;
*(float*)(self + 0x108) = s16;
*(float*)(self + 0x10c) = s16;
sub_0x10f62c(self + 0xc8);
*(uint8_t*)(self + 0x110) = 1;
*(uint8_t*)(self + 0x111) = 0;
*(uint8_t*)(self + 0x112) = 0;
*(float*)(self + 0x114) = s16;
sub_0x2fe954(self + 0x30, 0x58);
*(uint8_t*)(self + 0x118) = 0;
return self;
}
