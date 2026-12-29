// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_0035FBDC;
extern float DAT_0035FBE0;
extern float DAT_0035FBE4;
extern "C" void Auto_0035fb70(void* arg0) __asm__("Auto_0035fb70");
extern "C" void Auto_0035fb70(void* arg0) {
uint16_t h_e = *(uint16_t*)((uint8_t*)arg0 + 0xe);
uint16_t h_2 = *(uint16_t*)((uint8_t*)arg0 + 2);
float f4 = *(float*)((uint8_t*)arg0 + 4);
float f10 = *(float*)((uint8_t*)arg0 + 0x10);
int32_t dt = (int32_t)h_e - (int32_t)h_2;
float diff = f4 - f10;
float inv_dt = DAT_0035FBDC / (float)dt;
float f14 = *(float*)((uint8_t*)arg0 + 0x14);
float f8 = *(float*)((uint8_t*)arg0 + 8);
float sum = f8 + f14;
float t6 = inv_dt * DAT_0035FBE4;
float t7 = inv_dt * DAT_0035FBE0;
float inv_dt2 = inv_dt * inv_dt;
float a = (t6 * diff) - sum;
float b = sum + (t7 * diff);
a = a - f8;
*(float*)((uint8_t*)arg0 + 0x18) = b * inv_dt2;
*(float*)((uint8_t*)arg0 + 0x1c) = a * inv_dt;
}
