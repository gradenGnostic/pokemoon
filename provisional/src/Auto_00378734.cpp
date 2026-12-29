// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00378734(void* arg0) __asm__("Auto_00378734");
extern "C" uint32_t Auto_00378734(void* arg0) {
void* self = arg0;
void* p = *(void**)((uint8_t*)self + 0x44);
p = *(void**)((uint8_t*)p + 0x94);
p = *(void**)((uint8_t*)p + 0x24);
void* q = *(void**)((uint8_t*)p + 0xcc);
void* base = *(void**)((uint8_t*)q + 0xc);
int32_t flag = *(int32_t*)((uint8_t*)base + 0x6ac);
if (flag == 0) return 0;
*(int32_t*)((uint8_t*)base + 0x6ac) = 0;
uint8_t* r1 = (uint8_t*)base + 0x6b0;
*(int32_t*)r1 = 0;
float s0 = *(float*)0x378820;
*(uint8_t*)(r1 + 4) = 0;
*(float*)(r1 + 8) = s0;
*(float*)(r1 + 0xc) = s0;
*(float*)(r1 + 0x10) = s0;
*(float*)(r1 + 0x14) = s0;
float s1 = *(float*)0x378824;
*(float*)(r1 + 0x18) = s0;
float* r4 = (float*)(r1 + 0x1c);
r4[0] = s0;
r4[1] = s1;
*(uint16_t*)(r1 + 0x24) = 0xffffu;
float* f = (float*)((uint8_t*)base + 0x6d8);
f[0] = s0;
f[1] = s0;
f[2] = s0;
f[3] = s0;
f[4] = s0;
float* f2 = (float*)((uint8_t*)base + 0x6ec);
f2[0] = s0;
f2[1] = s1;
uint32_t* z = (uint32_t*)((uint8_t*)base + 0x6f4);
uint32_t zi = 0;
while (zi < 20) { z[zi] = 0u; ++zi; }
((void(*)(void*,uint32_t))0x3a5174)(q, 1u);
return 0;
}
