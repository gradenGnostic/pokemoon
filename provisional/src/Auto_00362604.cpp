// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_f_003627d0;
extern uint8_t g_obj_003627d4[];
extern float g_f_003627d8;
extern "C" uint32_t Auto_00362604(void* arg0) __asm__("Auto_00362604");
extern "C" uint32_t Auto_00362604(void* arg0) {
uint8_t* s = *(uint8_t**)((uint8_t*)arg0 + 0xCC);
uint32_t count = *(uint32_t*)(s + 0x0C);
if (count != 0) {
  uint32_t ok1 = 1;
  uint32_t ok2 = 1;
  float limit = g_f_003627d0;
  uint32_t i = 0;
  for (i = 0; i < count; i++) {
    uint8_t* e = *(uint8_t**)(s + 0x08) + (uintptr_t)i * 0x90u;
    if (*(uint32_t*)(e + 0x08) != 0 && *(uint32_t*)(e + 0x8C) == 0) {
      float a = limit;
      float b = limit;
      ((void (*)(void*, uint32_t, void*, void*))(uintptr_t)0x003684C4u)(e, *(uint32_t*)(s + 0x10), &a, &b);
      if (((uint32_t (*)(void*, void*, void*))(uintptr_t)0x00368A74u)(e, &a, &b) == 0) ok1 = 0;
      uint32_t v0 = *(uint32_t*)(e + 0x80);
      uint32_t v1 = *(uint32_t*)(e + 0x84);
      if ((int32_t)v0 < (int32_t)v1) ok2 = 0;
      uint8_t* cur = *(uint8_t**)(e + 0x88);
      while (cur != 0) {
        if (((uint32_t (*)(void*, void*, void*))(uintptr_t)0x00368A74u)(cur, &a, &b) == 0) ok1 = 0;
        v0 = *(uint32_t*)(cur + 0x80);
        v1 = *(uint32_t*)(cur + 0x84);
        if ((int32_t)v0 < (int32_t)v1) ok2 = 0;
        cur = *(uint8_t**)(cur + 0x88);
      }
    }
  }
  uint8_t* g = g_obj_003627d4;
  if ((*(uint32_t*)g & 1u) == 0) {
    if (((uint32_t (*)(void*))(uintptr_t)0x00302988u)(g) != 0) {
      *(float*)(g + 4) = g_f_003627d8;
    }
  }
  uint32_t count2 = *(uint32_t*)(s + 0x0C);
  if (count2 != 0) {
    float t = *(float*)(s + 0x24);
    float nv = t + ((*(float*)(s + 0x20) - t) * *(float*)(s + 0x2C));
    *(float*)(s + 0x24) = nv;
    bool do_update = (*(uint8_t*)(s + 0x15) != 0);
    if (!do_update) {
      float av = nv < 0.0f ? -nv : nv;
      if (av > *(float*)(g + 4)) do_update = true;
    }
    if (do_update) {
      float t2 = *(float*)(s + 0x1C);
      float nv2 = t2 + ((*(float*)(s + 0x18) - t2) * *(float*)(s + 0x28));
      *(float*)(s + 0x1C) = nv2;
      uint32_t c2 = *(uint32_t*)(s + 0x0C);
      uint32_t j = 0;
      for (j = 0; j < c2; j++) {
        uint8_t* e2 = *(uint8_t**)(s + 0x08) + (uintptr_t)j * 0x90u;
        if (*(uint32_t*)(e2 + 0x88) == 0) {
          ((void (*)(void*, float, float))(uintptr_t)0x00368790u)(e2, nv2, *(float*)(s + 0x24));
        }
      }
    }
  }
  *(uint8_t*)(s + 0x14) = (uint8_t)(ok1 | ok2);
  return (uint32_t)(ok1 | ok2);
}
return 0;
}
