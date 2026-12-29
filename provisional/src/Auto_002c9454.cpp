// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c9454(void* arg0, float arg1, float arg2, float arg3) __asm__("_ZN3App4Tool10MapManager11PutHeroIconEfff");
extern "C" void Auto_002c9454(void* arg0, float arg1, float arg2, float arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t p0;
uint32_t p1;
uint32_t u;
float s16;
float s17;
float s18;
float s19;
float s20;
float s21;
float s22;
void* r6;
void* r5;
void* r7;
s18 = arg3;
((void (*)(float,float,void*,void*))(uintptr_t)0x002C9D40u)(*(float*)(self + 0x174), *(float*)(self + 0x178), &p0, &p1);
r6 = ((void* (*)(void*,uint32_t))(uintptr_t)0x004995F4u)(*(void**)(self + 0x20), 0x3Fu);
s17 = 0.0f;
s16 = s17;
s20 = 360.0f;
*(uint32_t*)((uint8_t*)r6 + 0x1C) = p0;
*(uint32_t*)((uint8_t*)r6 + 0x20) = p1;
*(float*)((uint8_t*)r6 + 0x24) = s16;
u = *(uint8_t*)((uint8_t*)r6 + 0x44);
u = (u & 0xEFu) | 0x10u;
*((uint8_t*)r6 + 0x44) = (uint8_t)u;
r5 = ((void* (*)(void*,void*,uint32_t,void*))(uintptr_t)0x0049A14Cu)(*(void**)(self + 0x20), r6, 0x15u, (void*)(self + 0x24));
s19 = *(float*)((uint8_t*)r5 + 0x30);
s21 = *(float*)((uint8_t*)r5 + 0x28);
s22 = *(float*)((uint8_t*)r5 + 0x2C);
if (s19 < s18) {
  s16 = s18 - s19;
  if (*(int32_t*)&s16 > (int32_t)0x43340000) {
    s16 = s16 - s20;
  }
} else if (s19 > s18) {
  s16 = s18 - s19;
  if (*(uint32_t*)&s16 > 0xC3340000u) {
    s16 = s16 + s20;
  }
}
r7 = ((void* (*)(void*,void*,uint32_t,void*))(uintptr_t)0x0049A14Cu)(*(void**)(self + 0x20), r6, 0x13u, (void*)(self + 0x24));
if ((*(uint8_t*)((uint8_t*)r7 + 0x44) & 1u) != 0) {
  if (*(int32_t*)&s16 > (int32_t)0x43B40000) {
    s16 = 360.0f;
  } else if (*(uint32_t*)&s16 > 0xC3B40000u) {
    s16 = -360.0f;
  }
}
{
  float s0 = s19 + s16;
  if (s0 < s17) {
    s0 = s0 + s20;
  } else if (*(int32_t*)&s0 >= (int32_t)0x43B40000) {
    s0 = s0 - s20;
  }
  *(float*)((uint8_t*)r5 + 0x30) = s0;
  *(float*)((uint8_t*)r5 + 0x28) = s21;
  *(float*)((uint8_t*)r5 + 0x2C) = s22;
}
u = *(uint8_t*)((uint8_t*)r5 + 0x44);
u = (u & 0xEFu) | 0x10u;
*((uint8_t*)r5 + 0x44) = (uint8_t)u;
}
