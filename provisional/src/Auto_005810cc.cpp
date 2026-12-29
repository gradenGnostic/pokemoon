// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_00581190;
void FUN_0035fb70(void*);
extern "C" void Auto_005810cc(int32_t arg0) __asm__("Auto_005810cc");
extern "C" void Auto_005810cc(int32_t arg0) {
uint8_t* p = (uint8_t*)(uintptr_t)arg0;
uint16_t* a = *(uint16_t**)(p + 0x20);
float k = DAT_00581190;
float f0c = *(float*)(p + 0x0c);
float f10 = *(float*)(p + 0x10);
uint16_t u0 = a[0];
uint16_t u1 = a[1];
uint16_t* b = *(uint16_t**)(p + 0x1c);
uint16_t u2 = b[0];
float* out0 = (float*)(p + 0x28);
float t0 = (float)u0;
float t1 = (float)u1;
t0 *= k;
t1 *= k;
float y = *(float*)(p + 0x18);
float x = f10 + t0 * f0c;
*(uint16_t*)(p + 0x24) = 0;
*(uint16_t*)(p + 0x26) = u2;
y = y + t1 * *(float*)(p + 0x14);
out0[0] = x;
out0[1] = y;
a = *(uint16_t**)(p + 0x20);
f0c = *(float*)(p + 0x0c);
f10 = *(float*)(p + 0x10);
u0 = a[2];
u1 = a[3];
b = *(uint16_t**)(p + 0x1c);
u2 = b[1];
out0 = (float*)(p + 0x34);
t0 = (float)u0;
t1 = (float)u1;
t0 *= k;
t1 *= k;
x = f10 + t0 * f0c;
*(uint16_t*)(p + 0x30) = 1;
*(uint16_t*)(p + 0x32) = u2;
y = *(float*)(p + 0x18) + t1 * *(float*)(p + 0x14);
out0[0] = x;
out0[1] = y;
FUN_0035fb70(p + 0x24);
}
