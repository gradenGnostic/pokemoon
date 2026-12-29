// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float G_002A5068;
int32_t FUN_002a3004(void*, void*);
void FUN_002c4d44(void*, int32_t, void*, int32_t, uint32_t);
extern "C" void Auto_002a4f88(uint8_t* arg0, uint32_t* arg1, uint8_t* arg2) __asm__("Auto_002a4f88");
extern "C" void Auto_002a4f88(uint8_t* arg0, uint32_t* arg1, uint8_t* arg2) {
uint8_t* thisp = arg0;
uint8_t* p3 = arg2;
int32_t r1 = FUN_002a3004(thisp, arg1);
uint32_t count = *(uint16_t*)(p3 + 0x76) & 3;
uint8_t sp[0x3c];
float cnst = G_002A5068;
if (count > 0) {
  uint32_t i = 0;
  do {
    uint8_t* base = *(uint8_t**)(p3 + 0x78) + i * 32;
    uint16_t v4 = *(uint16_t*)(base + 4);
    uint16_t v6 = *(uint16_t*)(base + 6);
    uint16_t v10 = *(uint16_t*)(base + 0x10);
    uint16_t v12 = *(uint16_t*)(base + 0x12);
    float* dst = (float*)(sp + 8 + i * 16);
    dst[0] = cnst / (float)v4;
    dst[1] = cnst / (float)v6;
    dst[2] = (float)v4 / (float)v10;
    dst[3] = (float)v6 / (float)v12;
    ++i;
  } while (i < count);
}
*(uint32_t*)sp = count;
FUN_002c4d44(thisp, r1, sp + 8, 6, count);
}
