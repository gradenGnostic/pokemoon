// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002c0150(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_002c0150");
extern "C" uint32_t Auto_002c0150(uint8_t* arg0, const uint8_t* arg1) {
arg0[0xF0] = arg1[0xA];
arg0[0xF1] = arg1[0xB];
uint32_t tmp32;
__builtin_memcpy(&tmp32, arg1 + 0x40, 4);
__builtin_memcpy(arg0 + 0xF4, &tmp32, 4);
__builtin_memcpy(&tmp32, arg1 + 0x44, 4);
__builtin_memcpy(arg0 + 0xF8, &tmp32, 4);
__builtin_memcpy(&tmp32, arg1 + 0x48, 4);
__builtin_memcpy(arg0 + 0xFC, &tmp32, 4);

float s0 = 0.0039215688593685627f;
float s2v = 1.0f;
float s1 = (float)(uint32_t)arg1[0x4C];
float out = s2v - s1 * s0;
__builtin_memcpy(arg0 + 0x100, &out, 4);
s1 = (float)(uint32_t)arg1[0x4D];
out = s1 * s0;
__builtin_memcpy(arg0 + 0x104, &out, 4);
s1 = (float)(uint32_t)arg1[0x4E];
out = s1 * s0;
__builtin_memcpy(arg0 + 0x108, &out, 4);

uint16_t bits = 0;
__builtin_memcpy(&bits, arg1 + 8, 2);
uint32_t count = 0;
if (bits != 0u) {
  do {
    if ((bits & 1u) != 0u) {
      if (count >= 4u) {
        break;
      }
      arg0[count * 36u + 0x2068u] = 1;
    }
    bits = (uint16_t)(bits >> 1);
    count++;
  } while (bits != 0u);
}

uint32_t stored = count;
if (stored > 4u) {
  stored = 4u;
}
__builtin_memcpy(arg0 + 0x224, &stored, 4);
if (stored == 0u) {
  return 2u;
}

for (uint32_t i = 0u; i < 4u; i++) {
  uint32_t off = i * 13u;
  uint32_t w;
  __builtin_memcpy(&w, arg1 + off + 0x0Cu, 4);
  __builtin_memcpy(arg0 + off + 0xBCu, &w, 4);
  __builtin_memcpy(&w, arg1 + off + 0x10u, 4);
  __builtin_memcpy(arg0 + off + 0xC0u, &w, 4);
  __builtin_memcpy(&w, arg1 + off + 0x14u, 4);
  __builtin_memcpy(arg0 + off + 0xC4u, &w, 4);
  arg0[off + 0xC8u] = arg1[off + 0x18u];
}

uint32_t v0;
__builtin_memcpy(&v0, arg1 + 0, 4);
__builtin_memcpy(arg0 + 0x64, &v0, 4);
arg0[0x50] = 1;
return 0u;
}
