// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_3f467c(void*, void*);
extern "C" void* Auto_0038a334(void* arg0, void* arg1) __asm__("Auto_0038a334");
extern "C" void* Auto_0038a334(void* arg0, void* arg1) {
uint8_t* o = (uint8_t*)sub_3f467c(arg0, arg1);
*(uint32_t*)(o + 0x18) = 0;
*(uint32_t*)o = *(uint32_t*)0x38A3C4U;
*(uint32_t*)(o + 0x1c) = 0;
*(uint32_t*)(o + 0x20) = 0;
*(uint8_t*)(o + 0x25) = 0;
*(uint8_t*)(o + 0x26) = 4;
float s0 = *(float*)0x38A3C8U;
*(uint8_t*)(o + 0x27) = 1;
*(float*)(o + 0x28) = s0;
*(float*)(o + 0x2c) = s0;
*(float*)(o + 0x30) = s0;
*(float*)(o + 0x34) = s0;
*(float*)(o + 0x38) = s0;
float s1 = *(float*)0x38A3CCU;
*(float*)(o + 0x3c) = s0;
*(float*)(o + 0x40) = s0;
*(float*)(o + 0x44) = s1;
*(uint32_t*)(o + 0x50) = 0;
*(uint32_t*)(o + 0x48) = 2;
*(uint8_t*)(o + 0x54) = 0;
*(uint8_t*)(o + 0x58) = 0;
*(uint8_t*)(o + 0x59) = 0;
*(uint32_t*)(o + 0x5c) = 0;
*(uint32_t*)(o + 0x60) = 0;
*(uint32_t*)(o + 0x68) = 0;
*(uint32_t*)(o + 0x6c) = 0;
*(uint32_t*)(o + 0x70) = 0;
*(uint32_t*)(o + 0x74) = 0;
return o;
}
