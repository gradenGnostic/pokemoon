// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float GV_002b2600;
extern int16_t* GV_002b2604;
extern "C" void Auto_002b24f8(uint8_t* arg0, int32_t arg1, uint8_t* arg2, int32_t arg3) __asm__("Auto_002b24f8");
extern "C" void Auto_002b24f8(uint8_t* arg0, int32_t arg1, uint8_t* arg2, int32_t arg3) {
(void)arg2; (void)arg3;
uint8_t* obj = arg0;
int32_t count = arg1;
switch (obj[0]) {
case 0: {
if (count <= 0) break;
float mult = *reinterpret_cast<float*>(obj + 0x10);
for (int32_t i = 0; i < count; ++i) {
float val = *reinterpret_cast<float*>(obj + 4);
val *= mult;
*reinterpret_cast<float*>(obj + 4) = val;
if (*reinterpret_cast<uint32_t*>(&val) < 0xBD000000u) {
uint16_t old = *reinterpret_cast<uint16_t*>(obj + 0x14);
*reinterpret_cast<float*>(obj + 4) = GV_002b2600;
obj[0] = 1;
*reinterpret_cast<uint16_t*>(obj + 0x16) = old;
return;
}
}
break;
}
case 1: {
uint16_t rem = *reinterpret_cast<uint16_t*>(obj + 0x16);
if ((int32_t)rem > count) {
*reinterpret_cast<uint16_t*>(obj + 0x16) = (uint16_t)((int32_t)rem - count);
break;
}
*reinterpret_cast<uint16_t*>(obj + 0x16) = 0;
int32_t r1 = count - (int32_t)rem;
obj[0] = 2;
float s3 = (float)r1;
uint8_t idx = obj[0x18];
int16_t tval = GV_002b2604[idx];
float s1 = (float)tval;
float s0 = *reinterpret_cast<float*>(obj + 4);
float s2 = *reinterpret_cast<float*>(obj + 8);
s0 -= s2 * s3;
*reinterpret_cast<float*>(obj + 4) = s0;
if (s0 < s1) {
obj[0] = 3;
*reinterpret_cast<float*>(obj + 4) = s1;
}
break;
}
case 2: {
int32_t r1 = count;
float s3 = (float)r1;
uint8_t idx = obj[0x18];
int16_t tval = GV_002b2604[idx];
float s1 = (float)tval;
float s0 = *reinterpret_cast<float*>(obj + 4);
float s2 = *reinterpret_cast<float*>(obj + 8);
s0 -= s2 * s3;
*reinterpret_cast<float*>(obj + 4) = s0;
if (s0 < s1) {
obj[0] = 3;
*reinterpret_cast<float*>(obj + 4) = s1;
}
break;
}
default:
break;
}
}
