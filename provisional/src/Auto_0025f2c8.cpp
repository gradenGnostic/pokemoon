// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00106398(void*);
extern "C" void* Auto_0025f2c8(void* arg0, uint32_t arg1) __asm__("Auto_0025f2c8");
extern "C" void* Auto_0025f2c8(void* arg0, uint32_t arg1) {
uint8_t* o = (uint8_t*)arg0;
*(uint32_t*)o = arg1;
float c = 0.0f;
*(float*)(o + 0x58) = c;
*(float*)(o + 0x48) = c;
*(float*)(o + 0x38) = c;
*(float*)(o + 0x5C) = c;
*(float*)(o + 0x4C) = c;
*(float*)(o + 0x3C) = c;
*(float*)(o + 0x60) = c;
*(float*)(o + 0x50) = c;
*(float*)(o + 0x40) = c;
*(float*)(o + 0x64) = c;
*(float*)(o + 0x54) = c;
*(float*)(o + 0x44) = c;
*(uint32_t*)(o + 0x70) = 0u;
*(uint32_t*)(o + 0x74) = 0u;
*(uint32_t*)(o + 0x78) = ~0u;
FUN_00106398(o + 0x70);
*(uint16_t*)(o + 0x04) = 1u;
uint16_t h = *(uint16_t*)(o + 0x6C);
h |= 0x8000u;
*(uint16_t*)(o + 0x6C) = h;
return (void*)o;
}
