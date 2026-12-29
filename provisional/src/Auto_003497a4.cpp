// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t DAT_0034986C[];
extern const uint8_t DAT_00349870[];
extern "C" void Auto_003497a4(void* arg0, void* arg1) __asm__("Auto_003497a4");
extern "C" void Auto_003497a4(void* arg0, void* arg1) {
*(uint32_t*)((uint8_t*)arg0 + 0x2c0) = *(uint32_t*)((uint8_t*)arg0 + 0x2c0) | 0x103u;
uint8_t* dst1 = (uint8_t*)arg0 + 0x1a8;
uint8_t* dst2 = (uint8_t*)arg0 + 0x18c;
uint8_t* src = (uint8_t*)arg1;
if (dst1 != (uint8_t*)0) {
  *(uint8_t*)(dst1 + 0) = (*(uint32_t*)(src + 0x34) != 0) ? 1 : 0;
  *(uint8_t*)(dst1 + 2) = DAT_0034986C[*(uint8_t*)(src + 0x2c)];
  *(uint8_t*)(dst1 + 1) = (*(uint32_t*)(src + 0x30) != 0) ? 1 : 0;
}
if (dst2 != (uint8_t*)0) {
  *(uint8_t*)(dst2 + 0) = (*(uint32_t*)(src + 0x38) != 0) ? 1 : 0;
  *(uint8_t*)(dst2 + 1) = *(uint8_t*)(src + 0x3c);
  *(uint8_t*)(dst2 + 4) = DAT_00349870[*(uint8_t*)(src + 0x46)];
  *(uint32_t*)(dst2 + 8) = (uint32_t)*(uint8_t*)(src + 0x44);
  *(uint32_t*)(dst2 + 0xc) = (uint32_t)*(uint8_t*)(src + 0x45);
  *(uint8_t*)(dst2 + 0x10) = DAT_00349870[8 + *(uint8_t*)(src + 0x48)];
  *(uint8_t*)(dst2 + 0x11) = DAT_00349870[8 + *(uint8_t*)(src + 0x4a)];
  *(uint8_t*)(dst2 + 0x12) = DAT_00349870[8 + *(uint8_t*)(src + 0x4c)];
}
return;
}
