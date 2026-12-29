// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_f_0x311F64;
extern float g_f_0x311F68;
extern "C" void Auto_00311ecc(void* arg0, uint32_t arg1) __asm__("_ZN3app4util9ScrollBar10SetRequestENS1_7REQUESTE");
extern "C" void Auto_00311ecc(void* arg0, uint32_t arg1) {
float s0 = g_f_0x311F64;
float s1 = g_f_0x311F68;
if (arg1 == 0) {
*(uint8_t*)((uint8_t*)arg0 + 0x4) = 0;
*(float*)((uint8_t*)arg0 + 0xc) = s1;
*(float*)((uint8_t*)arg0 + 0x10) = s0;
*(uint32_t*)((uint8_t*)arg0 + 0x18) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0x1c) = 0;
return;
}
if (arg1 == 1) {
*(uint8_t*)((uint8_t*)arg0 + 0x4) = 1;
*(float*)((uint8_t*)arg0 + 0xc) = s0;
*(float*)((uint8_t*)arg0 + 0x10) = s0;
*(uint32_t*)((uint8_t*)arg0 + 0x18) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0x1c) = 0;
return;
}
uint32_t r2 = *(uint32_t*)((uint8_t*)arg0 + 0x18);
if (r2 != 0) {
uint8_t r3 = *((uint8_t*)arg0 + 0x13 + r2);
if (r3 == (uint8_t)arg1) return;
if (r2 >= 2) return;
}
uint8_t* base = (uint8_t*)arg0 + 0x14;
base[r2] = (uint8_t)arg1;
*(uint32_t*)((uint8_t*)arg0 + 0x18) = r2 + 1;
*(uint8_t*)((uint8_t*)arg0 + 0x1c) = 1;
}
