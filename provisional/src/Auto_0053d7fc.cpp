// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0053d7fc(uint32_t* arg0) __asm__("Auto_0053d7fc");
extern "C" uint32_t Auto_0053d7fc(uint32_t* arg0) {
uint32_t* r4 = (uint32_t*)(uintptr_t)arg0[2];
uint32_t gp = *(uint32_t*)(uintptr_t)0x0053D8E4u;
uint32_t c1 = *(uint32_t*)(uintptr_t)0x0053D8E0u;
uint32_t c2 = *(uint32_t*)(uintptr_t)0x0053D8E8u;
uint32_t ip = *(uint32_t*)(uintptr_t)gp;
uint32_t v = r4[6];
if (v != c1) {
  if ((int32_t)v > (int32_t)c1) {
    uint32_t d = v - c1;
    if ((d == 0x10000u || d == 0x20000u) && r4[0] != 0u && ip != 0u) {
      ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)ip)(r4[5], c2, arg0[0]);
    }
  } else {
    uint32_t t = (v + 0xFF000000u) - 0x10000u;
    if (t == 0u) {
      if (r4[1] != 0u && ip != 0u) {
        ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)ip)(0x10000u, c2, arg0[0]);
      }
    } else if (t == 0x10000u || t == 0x20000u) {
      if (r4[0] != 0u && ip != 0u) {
        ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)ip)(r4[5], c2, arg0[0]);
      }
      if (r4[1] != 0u) {
        ip = *(uint32_t*)(uintptr_t)gp;
        if (ip != 0u) {
          ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)ip)(0x10000u, c2, arg0[0]);
        }
      }
    }
  }
}
r4[0] = 0u;
r4[1] = 0u;
return 0u;
}
