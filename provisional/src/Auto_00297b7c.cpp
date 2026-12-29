// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0028bc38(uint8_t*);
void FUN_0028f3f4(uint8_t*, uint8_t*, float);
extern "C" void Auto_00297b7c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00297b7c");
extern "C" void Auto_00297b7c(uint8_t* arg0, uint8_t* arg1) {
uint8_t* o = arg1;
(void)arg0;
*(uint32_t*)(o + 0x284) = 0u;
uint8_t* node = (uint8_t*)(uintptr_t)*(uint32_t*)(o + 0xe0);
float s16 = 1.0f;
while (node != 0) {
  uint32_t lo = *(uint32_t*)(node + 4);
  uint32_t hi = *(uint32_t*)(node + 8);
  if ((int32_t)hi > (int32_t)lo) {
    FUN_0028f3f4(o, node, s16);
    *(uint32_t*)(o + 0x284) = *(uint32_t*)(o + 0x284) + 1u;
    node = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x14c);
  } else {
    uint8_t* nxt = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x14c);
    FUN_0028bc38(node);
    node = nxt;
  }
}
}
