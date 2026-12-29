// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* sub_232050(void*);
extern "C" void sub_2370ac(void*, int32_t);
extern "C" void* sub_1823e0(void*);
extern const uint8_t g_001e4fc0[];
extern const uint8_t str_001e4fc4[];
extern void* g_001e4fc8;
extern void* g_001e4fcc;
extern "C" void Auto_001e4efc(void* arg0, void* arg1, uint32_t arg2, int32_t arg3, uint8_t arg4, double arg5) __asm__("Auto_001e4efc");
extern "C" void Auto_001e4efc(void* arg0, void* arg1, uint32_t arg2, int32_t arg3, uint8_t arg4, double arg5) {
void* r4 = arg1;
void* r7 = arg0;
void* r8 = (void*)(uintptr_t)arg2;
int32_t sb = arg3;
uint8_t param5 = arg4;
float s16, s17;
{
  const uint8_t* p = reinterpret_cast<const uint8_t*>(&arg5);
  s16 = *reinterpret_cast<const float*>(p);
  s17 = *reinterpret_cast<const float*>(p + 4);
}
void* r1 = sub_232050(const_cast<void*>(static_cast<const void*>(&arg5)));
void* base = r1 ? *(void**)((uint8_t*)r1 + 0xc) : nullptr;
void* r5 = (uint8_t*)base + 0x50;
void** vt = *reinterpret_cast<void***>(r5);
((void(*)(void*))vt[2])(r5);
*(uint32_t*)((uint8_t*)r4 + 0x6c) = arg2;
sub_2370ac((uint8_t*)r4 + 0x70, sb);
*(uint8_t*)((uint8_t*)r4 + 0x78) = param5;
*(float*)((uint8_t*)r4 + 0x7c) = s16;
*(float*)((uint8_t*)r4 + 0xf4) = s17;
const uint8_t* gfp = g_001e4fc0;
s16 = *reinterpret_cast<const float*>(gfp);
s17 = *reinterpret_cast<const float*>(gfp + 4);
uint8_t local[8];
sub_1823e0(local);
*(uint32_t*)((uint8_t*)r4 + 0x40) = *(uint32_t*)local;
*(uint32_t*)((uint8_t*)r4 + 0x44) = *(uint32_t*)(local + 4);
*(float*)((uint8_t*)r4 + 0x50) = s16;
*(float*)((uint8_t*)r4 + 0x54) = s17;
*(void**)((uint8_t*)r4 + 0x58) = (void*)str_001e4fc4;
*(void**)r7 = g_001e4fc8;
*(void**)((uint8_t*)r7 + 4) = g_001e4fcc;
*(uint32_t*)((uint8_t*)r7 + 8) = 0x81;
void** vt2 = *reinterpret_cast<void***>(r5);
((void(*)(void*))vt2[3])(r5);
}
