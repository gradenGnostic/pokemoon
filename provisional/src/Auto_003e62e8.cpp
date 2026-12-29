// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003e62e8(void* arg0, uint8_t* arg1) __asm__("Auto_003e62e8");
extern "C" void Auto_003e62e8(void* arg0, uint8_t* arg1) {
uint8_t *obj = *(uint8_t **)(uintptr_t)0x003E6430;
((void (*)(uint8_t *, uint32_t, uint32_t))(uintptr_t)0x0034A3B8)(obj, 0u, *(uint32_t *)(arg1 + 0x70));
((void (*)(uint8_t *, uint32_t))(uintptr_t)0x0034A3AC)(obj, *(uint32_t *)(arg1 + 0x74));
*(uint32_t *)(obj + 0x0C) = 1u;
((void (*)(uint8_t *, uint32_t))(uintptr_t)0x00349B44)(obj, 1u);
{
  uint8_t *base = *(uint8_t **)(obj + 0x14) + 8;
  uint32_t v8 = *(uint32_t *)(base + 8);
  uint32_t vc = *(uint32_t *)(base + 0x0C);
  ((void (*)(uint8_t *, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00349C9C)(obj, 0u, 0u, v8, vc);
  ((void (*)(uint8_t *, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00349BE4)(obj, 0u, 0u, v8, vc);
}
((void (*)(uint8_t *, uint32_t, float))(uintptr_t)0x0034A630)(obj, 0xFFu, *(float *)(uintptr_t)0x003E6434);
((void (*)(uint8_t *))(uintptr_t)0x0034BDF4)(obj);
*(uint32_t *)(obj + 0x0C) = 0u;
}
