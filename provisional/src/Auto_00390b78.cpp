// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float sqrtf(float);
extern "C" float Auto_00390b78(void* arg0, int32_t arg1, float arg2) __asm__("Auto_00390b78");
extern "C" float Auto_00390b78(void* arg0, int32_t arg1, float arg2) {
uint8_t* self = (uint8_t*)arg0;
float extra = 0.0f;
if (arg1 == 2) {
    extra = arg2;
}
uint8_t* a = *(uint8_t**)(self + 0x1C);
uint8_t* b = *(uint8_t**)(a + 0x20);
uint8_t* base = *(uint8_t**)(b + 0x04);
float f84 = *(float*)(base + 0x84);
float f88 = *(float*)(base + 0x88);
float f8C = *(float*)(base + 0x8C);
float f90 = *(float*)(base + 0x90);
float f94 = *(float*)(base + 0x94);
float f98 = *(float*)(base + 0x98);
float f7C = *(float*)(base + 0x7C);
float f80 = *(float*)(base + 0x80);
float mx = (f84 + f94) * 0.5f;
float my = (f88 + f98) * 0.5f;
float mz = (f7C + f8C) * 0.5f;
float mw = (f80 + f90) * 0.5f;
float ex = f8C - mz;
float ey = f90 - mw;
float ez = f94 - mx;
float ew = f98 - my;
float d2 = ex * ex + ey * ey + ez * ez + ew * ew;
return sqrtf(d2) * (*(float*)(self + 0x80)) + extra;
}
