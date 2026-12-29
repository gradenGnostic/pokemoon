// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0053bf54(int32_t arg0, uint32_t* arg1) __asm__("Auto_0053bf54");
extern "C" uint32_t Auto_0053bf54(int32_t arg0, uint32_t* arg1) {
uint32_t c1 = *(uint32_t*)(uintptr_t)0x0053C030u;
uint32_t c2 = *(uint32_t*)(uintptr_t)0x0053C038u;
uint32_t gp = *(uint32_t*)(uintptr_t)0x0053C034u;
uint32_t ip = *(uint32_t*)(uintptr_t)gp;
uint32_t v = (uint32_t)arg0;
if (v != c1) {
  if ((int32_t)v > (int32_t)c1) {
    uint32_t d = v - c1;
    if ((d == 0x10000u || d == 0x20000u) && arg1[0] != 0u && ip != 0u) {
      ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)ip)(arg1[15], c2, arg1[16]);
    }
  } else {
    uint32_t t = v - (c2 << 16);
    if (t == 0u) {
      if (arg1[1] != 0u && ip != 0u) {
        ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)ip)(0x10000u, c2, arg1[16]);
      }
    } else if (t == 0x10000u || t == 0x20000u) {
      if (arg1[0] != 0u && ip != 0u) {
        ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)ip)(arg1[15], c2, arg1[16]);
      }
      if (arg1[1] != 0u) {
        ip = *(uint32_t*)(uintptr_t)gp;
        if (ip != 0u) {
          ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)ip)(0x10000u, c2, arg1[16]);
        }
      }
    }
  }
}
arg1[0] = 0u;
arg1[1] = 0u;
arg1[2] = 0u;
return 0u;
}
