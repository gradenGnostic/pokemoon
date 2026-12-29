// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_0035b350;
extern float DAT_0035b354;
extern "C" void Auto_0035b2d4(void* arg0, uint32_t arg1) __asm__("Auto_0035b2d4");
extern "C" void Auto_0035b2d4(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t i = 0;
float s1 = DAT_0035b350;
float s0 = DAT_0035b354;
while (i < 0x20) {
    uint8_t* entry = base + (i * 0x3C) + 0xC;
    uint32_t mask = arg1 & 0xFFFFFF00u;
    *(uint32_t*)(entry + 0x00) = 0;
    *(uint32_t*)(entry + 0x04) = 0;
    *(uint32_t*)(entry + 0x08) = 0;
    *(uint32_t*)(entry + 0x0C) = 0;
    *(float*)(entry + 0x10) = s1;
    *(float*)(entry + 0x14) = s1;
    *(float*)(entry + 0x18) = s0;
    *(float*)(entry + 0x1C) = s0;
    *(float*)(entry + 0x20) = s0;
    *(float*)(entry + 0x24) = s0;
    *(float*)(entry + 0x28) = s0;
    *(float*)(entry + 0x2C) = s0;
    *(float*)(entry + 0x30) = s0;
    *(float*)(entry + 0x34) = s0;
    i = i + 1;
    *(uint8_t*)(entry + 0x38) = (uint8_t)(mask | 0);
}
*(uint32_t*)(base + 0x78C) = 0;
}
