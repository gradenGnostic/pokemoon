// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00412AF0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
float sub_00412558(void* arg0);
extern "C" float Auto_00417700(void* arg0, uint32_t arg1) __asm__("_ZN7poke_3d5model9BaseModel15UpdateAnimationENS1_12AnimationBitE");
extern "C" float Auto_00417700(void* arg0, uint32_t arg1) {
uint8_t buf[20];
sub_00412AF0(buf, *(void**)((uint8_t*)arg0 + 0x20), 0, arg1);
float result = sub_00412558(buf);
uint8_t* self = (uint8_t*)arg0;
uint8_t* arr = *(uint8_t**)(self + 0xD4);
if (arr != 0) {
  uint8_t* base = *(uint8_t**)(self + 0xCC);
  uint32_t count = *(uint32_t*)(base + 0x0C);
  uint32_t i = 0;
  while (i < count) {
    uint8_t* entry = arr + i * 0x2C;
    uint8_t* src = *(uint8_t**)entry;
    if (src != 0) {
      uint32_t* dst = (uint32_t*)(entry + 4);
      const uint32_t* s = (const uint32_t*)(src + 0x20);
      dst[0] = s[0];
      dst[1] = s[1];
      dst[2] = s[2];
      dst[3] = s[3];
      dst[4] = s[4];
      dst[5] = s[5];
      dst[6] = s[6];
      dst[7] = s[7];
      dst[8] = s[8];
      dst[9] = s[9];
    }
    i = i + 1;
  }
}
return result;
}
