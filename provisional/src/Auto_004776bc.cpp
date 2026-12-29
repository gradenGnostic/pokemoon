// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_00477768;
extern "C" uint32_t* Auto_004776bc(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_004776bc");
extern "C" uint32_t* Auto_004776bc(uint8_t* arg0, uint32_t* arg1) {
uint8_t* p0 = arg0;
uint32_t* p = (uint32_t*)(void*)p0;
uint8_t flag = p0[0];
int32_t a = (int32_t)p[1];
int32_t b = (int32_t)p[2];
int32_t c = (int32_t)p[3];
int32_t d = (int32_t)p[4];
int32_t max1 = (int32_t)p[5];
int32_t max2 = (int32_t)p[6];
int32_t x = a;
if (x < 0) x = 0;
else if (max1 <= x) x = max1 - 1;
int32_t y = b;
if (y < 0) y = 0;
else if (max2 <= y) y = max2 - 1;
arg1[0] = flag ? 3u : 0u;
arg1[1] = DAT_00477768;
arg1[2] = ((uint32_t)y << 16) | (uint32_t)x;
int32_t ip = a + c - 1;
int32_t rv = b + d - 1;
uint32_t out3 = 0u;
if (ip >= 0) {
    if (rv < 0) rv = 0;
    out3 = (uint32_t)ip | ((uint32_t)rv << 16);
}
arg1[3] = out3;
return arg1 + 4;
}
