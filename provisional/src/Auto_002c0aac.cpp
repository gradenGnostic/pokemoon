// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bc8bc(uint8_t* arg0);
extern float DAT_002c0b80;
extern float DAT_002c0b84;
extern "C" void Auto_002c0aac(uint8_t* arg0) __asm__("Auto_002c0aac");
extern "C" void Auto_002c0aac(uint8_t* arg0) {
int32_t i;
FUN_002bc8bc(arg0);
arg0[0x0D] = 0;
arg0[0x0E] = 0;
arg0[0x5C] = 0;
arg0[0x0C] = 0;
*(float*)(arg0 + 0x64) = DAT_002c0b80;
*(float*)(arg0 + 0x68) = DAT_002c0b84;
*(uint32_t*)(arg0 + 0x6C) = 0;
*(float*)(arg0 + 0x70) = DAT_002c0b84;
*(float*)(arg0 + 0x60) = DAT_002c0b80;
*(uint32_t*)(arg0 + 0xF0) = 0;
*(uint32_t*)(arg0 + 0x88) = 0;
*(uint32_t*)(arg0 + 0x8C) = 0;
*(uint16_t*)(arg0 + 0x76) = 0x78;
arg0[0x75] = 0x30;
arg0[0x78] = 0x7F;
arg0[0x79] = 0x7F;
*(uint16_t*)(arg0 + 0x7A) = 0;
*(uint16_t*)(arg0 + 0x7C) = 0;
arg0[0x74] = 0x40;
*(uint32_t*)(arg0 + 0x80) = 0;
for (i = 0; i < 0x10; i += 2) {
    *(uint16_t*)(arg0 + 0xD0 + (uint32_t)i * 2) = 0xFFFF;
    *(uint16_t*)(arg0 + 0xD2 + (uint32_t)i * 2) = 0xFFFF;
}
for (i = 0; i < 0x10; i += 2) {
    *(uint32_t*)(arg0 + 0x90 + (uint32_t)i * 4) = 0;
    *(uint32_t*)(arg0 + 0x94 + (uint32_t)i * 4) = 0;
}
arg0[0x166] = 0;
arg0[0x165] = 1;
}
