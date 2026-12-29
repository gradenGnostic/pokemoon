// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_3f467c(void*, void*);
void* sub_3998f4(void*);
void* sub_39983c(void*);
extern "C" void* Auto_0038e4b4(void* arg0, void* arg1) __asm__("Auto_0038e4b4");
extern "C" void* Auto_0038e4b4(void* arg0, void* arg1) {
uint8_t* o = (uint8_t*)sub_3f467c(arg0, arg1);
*(uint32_t*)o = *(uint32_t*)0x38E530U;
float s0 = *(float*)0x38E534U;
float s1 = *(float*)0x38E538U;
*(float*)(o + 0x28) = s0;
*(float*)(o + 0x2c) = s0;
*(float*)(o + 0x30) = s0;
*(float*)(o + 0x34) = s1;
*(float*)(o + 0x38) = s0;
*(float*)(o + 0x3c) = s0;
*(float*)(o + 0x40) = s0;
*(float*)(o + 0x44) = s1;
uint8_t* r0 = (uint8_t*)sub_3998f4(o + 0x50);
uint8_t* r4 = r0 - 4;
*(uint32_t*)(r0 + 0x24) = 0;
sub_39983c(r0);
*(uint32_t*)r4 = 0;
r4 = r4 - 0x4c;
*(uint32_t*)(r4 + 0x78) = 0;
uint8_t* r0b = (uint8_t*)sub_3998f4(r4 + 0x80);
r0b = r0b - 0x80;
*(uint32_t*)(r0b + 0x18) = *(uint32_t*)0x38E53CU;
*(uint32_t*)(r0b + 0x1c) = *(uint32_t*)0x38E540U;
*(uint32_t*)(r0b + 0x20) = 0;
return o;
}
