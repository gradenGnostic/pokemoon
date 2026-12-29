// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void PokeModel_sub_4185D4(void*, float*);
void PokeModel_sub_4170E4(void*, float*, float*);
void PokeModel_sub_40FE28(void*);
uint32_t PokeModel_sub_40FFE0(void*, uint32_t);
void PokeModel_sub_40F9F0(void*, uint32_t, uint32_t, uint32_t);
void PokeModel_sub_1048B4(void);
extern const uint8_t g_UpdateByteTable[3];
extern "C" void Auto_00435f1c(void* arg0) __asm__("_ZN8PokeTool9PokeModel6UpdateEv");
extern "C" void Auto_00435f1c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (self[0x1B00] != 0) {
  float s0 = *(float*)(self + 0x1B10);
  float tmp[3];
  tmp[0] = *(float*)(self + 0x1B04) * s0;
  tmp[1] = *(float*)(self + 0x1B08) * s0;
  tmp[2] = *(float*)(self + 0x1B0C) * s0;
  PokeModel_sub_4185D4(arg0, tmp);
  float sum[3];
  sum[0] = *(float*)(self + 0x1B14) + *(float*)(self + 0x1B20);
  sum[1] = *(float*)(self + 0x1B18) + *(float*)(self + 0x1B24);
  sum[2] = *(float*)(self + 0x1B1C) + *(float*)(self + 0x1B28);
  PokeModel_sub_4170E4(arg0, sum, &sum[1]);
  self[0x1B00] = 0;
}
PokeModel_sub_40FE28(arg0);
uint32_t vals[3];
for (uint32_t i = 0; i < 3; i++) vals[i] = PokeModel_sub_40FFE0(arg0, i);
for (uint32_t i = 0; i < 3; i++) PokeModel_sub_40F9F0(arg0, 0, vals[i], (uint32_t)g_UpdateByteTable[i]);
PokeModel_sub_1048B4();
}
