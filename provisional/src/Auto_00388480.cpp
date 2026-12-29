// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t func_0x49d3c4(void*);
uint32_t func_0x49d34c(void*, uint32_t);
void func_0x38d544(void*, uint32_t);
void func_0x49d88c(void*, void*);
extern "C" uint8_t* Auto_00388480(void* arg0, void* arg1) __asm__("Auto_00388480");
extern "C" uint8_t* Auto_00388480(void* arg0, void* arg1) {
uint8_t* a0 = (uint8_t*)arg0;
*(uint16_t*)(a0 + 0x1e) = 0;
void* p = *(void**)((uint8_t*)arg1 + 0x24);
p = *(void**)((uint8_t*)p + 0x54);
uint32_t r0 = func_0x49d3c4(p);
*(uint16_t*)(a0 + 0x1c) = (uint16_t)r0;
float s0 = 0.0f;
float s1 = 1.0f;
*(float*)(a0 + 0x20) = s0;
*(float*)(a0 + 0x24) = s0;
*(float*)(a0 + 0x28) = s0;
*(float*)(a0 + 0x2c) = s0;
*(float*)(a0 + 0x30) = s0;
float* v = (float*)(a0 + 0x34);
v[0] = s0;
v[1] = s1;
p = *(void**)((uint8_t*)arg1 + 0x24);
p = *(void**)((uint8_t*)p + 0x54);
uint16_t r1 = *(uint16_t*)(a0 + 0x1e);
uint32_t r0b = func_0x49d34c(p, r1);
uint8_t buf[12];
func_0x38d544(buf, r0b);
func_0x49d88c(buf, a0 + 0x20);
return buf;
}
