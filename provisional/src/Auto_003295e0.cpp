// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void PokeModel_sub_40F990(void*);
void PokeModel_sub_3394F8(uint32_t, uint32_t*, uint32_t);
extern "C" uint32_t Auto_003295e0(void* arg0, const uint32_t* arg1, uint32_t arg2) __asm__("_ZN8PokeTool9PokeModel14SetShaderColorERKN4gfl24math7Vector4Ei");
extern "C" uint32_t Auto_003295e0(void* arg0, const uint32_t* arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint32_t* dst = (uint32_t*)(self + 0x157C);
dst[0] = arg1[0];
dst[1] = arg1[1];
dst[2] = arg1[2];
dst[3] = arg1[3];
PokeModel_sub_40F990(arg0);
uint32_t i = 0;
while (i < *(uint32_t*)(self + 0x161C)) {
  uint32_t color[4];
  color[0] = dst[0];
  color[1] = dst[1];
  color[2] = dst[2];
  color[3] = dst[3];
  uint32_t entry = *(uint32_t*)(self + 0x160C + i * 4);
  if (entry != 0) {
    uint32_t obj = *(uint32_t*)(uintptr_t)entry;
    uint32_t obj2 = *(uint32_t*)(uintptr_t)obj;
    PokeModel_sub_3394F8(obj2, color, arg2);
  }
  i++;
}
return *(uint32_t*)(self + 4);
}
