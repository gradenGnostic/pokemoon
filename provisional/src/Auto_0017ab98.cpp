// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0017b020(uint32_t*);
extern "C" uint32_t Auto_0017ab98(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0017ab98");
extern "C" uint32_t Auto_0017ab98(uint32_t* arg0, uint32_t* arg1) {
if (*(uint8_t*)((uint8_t*)arg0 + 0x64) == 0) FUN_0017b020(arg0); float s0 = *(float*)((uint8_t*)arg1 + 4); uint8_t* p = (uint8_t*)arg1 + 8; float s1 = *(float*)(p + 0); float s2 = *(float*)(p + 4); float s3 = *(float*)(p + 8); float s4 = *(float*)(p + 12); float s5 = *(float*)(p + 16); float s6 = *(float*)(p + 20); float* d = (float*)((uint8_t*)*(uint32_t**)((uint8_t*)arg0 + 4) + 4); d[0] = s0; d[1] = s1; d[2] = s2; d[3] = s3; d[4] = s4; d[5] = s5; d[6] = s6; *(uint8_t*)((uint8_t*)arg0 + 0x65) = 0; return 1;
}
