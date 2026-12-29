// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002b97dc(void*);
void FUN_002b9e30(void*, void*);
extern "C" void Auto_002c0d60(void* arg0, uint32_t* arg1, void* arg2) __asm__("Auto_002c0d60");
extern "C" void Auto_002c0d60(void* arg0, uint32_t* arg1, void* arg2) {
((uint32_t*)arg0)[0x168 / 4] = arg1[0];
((uint32_t*)arg0)[0x16C / 4] = arg1[1];
((uint32_t*)arg0)[0x170 / 4] = arg1[2];
float* dst = (float*)((uint8_t*)arg0 + 0x17C);
const float* src = (const float*)arg2;
for (uint32_t i = 0; i < 8; ++i) {
  dst[i] = src[i];
}
float* dst2 = (float*)((uint8_t*)arg0 + 0x19C);
for (uint32_t i = 0; i < 5; ++i) {
  dst2[i] = src[8 + i];
}
((uint8_t*)arg0)[0x164] = 1;
void* r = FUN_002b97dc((uint8_t*)arg0 + 0x19C);
FUN_002b9e30(r, (uint8_t*)arg0 + 0x50);
((uint8_t*)arg0)[0x166] = 1;
}
