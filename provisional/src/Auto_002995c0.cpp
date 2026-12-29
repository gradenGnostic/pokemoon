// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002995c0(uint32_t arg0, uint8_t* arg1) __asm__("Auto_002995c0");
extern "C" void Auto_002995c0(uint32_t arg0, uint8_t* arg1) {
uint8_t* r5 = arg1;
uint8_t* r6 = 0;
uint8_t* node0 = *(uint8_t**)(r5 + 0xDC);
if (*(int32_t*)node0 == 1) {
  r6 = node0;
}
*(uint32_t*)(r5 + 0x288) = 0u;
if (*(uint32_t*)(r5 + 0x14) != 0u) {
  uint8_t* r4 = *(uint8_t**)(r5 + 0xE4);
  if (r4 != 0) {
    float s16 = *(const float*)(uintptr_t)0x002996D8u;
    do {
      int32_t v0 = *(int32_t*)(r4 + 4);
      int32_t v1 = *(int32_t*)(r4 + 8);
      if (v1 > v0) {
        if ((*(uint32_t*)(r6 + 0x548) & 0x40u) != 0u) {
          for (uint32_t i = 0; i < 48u; ++i) {
            *(r4 + 0x10Cu + i) = *(r5 + 0x58u + i);
          }
          for (uint32_t i = 0; i < 48u; ++i) {
            *(r4 + 0xDCu + i) = *(r5 + 0x28u + i);
          }
        }
        ((void (*)(uint8_t*, uint8_t*, float))(uintptr_t)0x0028EA54u)(r5, r4, s16);
        *(uint32_t*)(r5 + 0x288) = *(uint32_t*)(r5 + 0x288) + 1u;
        r4 = *(uint8_t**)(r4 + 0x14C);
      } else {
        *(uint32_t*)(r4 + 0x144) = 0u;
        uint8_t* next = *(uint8_t**)(r4 + 0x14C);
        if (*(uint8_t**)(r5 + 0xE4) == r4) {
          *(uint8_t**)(r5 + 0xE4) = next;
          if (next != 0) {
            *(uint8_t**)(next + 0x148) = 0;
          }
        } else {
          uint8_t* prev = *(uint8_t**)(r4 + 0x148);
          if (next != 0) {
            *(uint8_t**)(next + 0x148) = prev;
          }
          *(uint8_t**)(prev + 0x14C) = next;
        }
        *(uint32_t*)(r5 + 0x14) = *(uint32_t*)(r5 + 0x14) - 1u;
        r4 = *(uint8_t**)(r4 + 0x14C);
      }
    } while (r4 != 0);
  }
}
}
