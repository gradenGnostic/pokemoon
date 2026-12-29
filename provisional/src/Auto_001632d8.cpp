// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_100050(void*, void*, uint32_t, uint32_t);
void sub_276dd8(uint32_t);
extern "C" void* Auto_001632d8(void* arg0) __asm__("Auto_001632d8");
extern "C" void* Auto_001632d8(void* arg0) {
void* src = *(void**)(uintptr_t)0x00163368;
void* allocated = sub_100050((void*)((uintptr_t)arg0 + 4), src, 0x3c, 0x20);
uint32_t* r4 = (uint32_t*)allocated - 1;
*r4 = 0;
float s0 = *(const float*)(uintptr_t)0x0016336C;
for (uint32_t i = 0; i < 0x20; ++i) {
  uint32_t* base = r4 + 15 * i;
  uint32_t* r0 = base + 1;
  *r0 = 0;
  *(r0 + 1) = 0;
  *(uint32_t*)((uint8_t*)r0 + 0x34) = 0;
  *((uint8_t*)r0 + 0x38) = 0;
  *(float*)((uint8_t*)r0 + 0x08) = s0;
  *(uint32_t*)((uint8_t*)r0 + 0x20) = 0;
  *(uint32_t*)((uint8_t*)r0 + 0x1c) = 0x200;
  *(uint32_t*)((uint8_t*)r0 + 0x24) = 0;
  *(uint32_t*)((uint8_t*)r0 + 0x28) = 0;
  *(uint32_t*)((uint8_t*)r0 + 0x2c) = 0;
  *(uint32_t*)((uint8_t*)r0 + 0x30) = 0;
  *(float*)((uint8_t*)r0 + 0x0c) = s0;
  *(float*)((uint8_t*)r0 + 0x10) = s0;
  *(float*)((uint8_t*)r0 + 0x14) = s0;
  *(float*)((uint8_t*)r0 + 0x18) = s0;
}
uint32_t g = *(uint32_t*)(uintptr_t)0x00163370;
sub_276dd8(g);
return (void*)r4;
}
