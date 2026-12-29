// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_3f467c(void*, void*);
extern "C" void* Auto_0038ed98(void* arg0, void* arg1) __asm__("Auto_0038ed98");
extern "C" void* Auto_0038ed98(void* arg0, void* arg1) {
uint8_t* o = (uint8_t*)sub_3f467c(arg0, arg1);
*(uint32_t*)o = *(uint32_t*)0x38EDF8U;
float s0 = *(float*)0x38EDFCU;
float s1 = *(float*)0x38EE00U;
*(float*)(o + 0x28) = s0;
*(float*)(o + 0x2c) = s0;
*(float*)(o + 0x30) = s0;
*(float*)(o + 0x34) = s1;
*(float*)(o + 0x38) = s0;
*(float*)(o + 0x3c) = s0;
*(float*)(o + 0x40) = s0;
*(float*)(o + 0x44) = s1;
*(uint8_t*)(o + 0x4c) = 5;
*(uint8_t*)(o + 0x4d) = 0;
*(uint32_t*)(o + 0x18) = *(uint32_t*)0x38EE04U;
*(uint32_t*)(o + 0x1c) = *(uint32_t*)0x38EE08U;
*(uint32_t*)(o + 0x20) = 0;
return o;
}
