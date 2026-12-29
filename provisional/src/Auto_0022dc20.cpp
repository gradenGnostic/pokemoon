// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_ptr_0022dc20;
extern uint8_t g_lit_0022dc20_a;
extern uint8_t g_lit_0022dc20_b;
extern "C" void Auto_0022dc20(uint32_t arg0, uint32_t arg1) __asm__("Auto_0022dc20");
extern "C" void Auto_0022dc20(uint32_t arg0, uint32_t arg1) {
uint8_t spbuf[16];
uint8_t *obj;
obj = ((uint8_t *(*)(uint32_t, uint32_t))(uintptr_t)0x001E82E4u)(arg1, 0u);
if (obj != 0u) {
  uint8_t *g = *(uint8_t **)(uintptr_t)&g_ptr_0022dc20;
  (*(void (**)(uint8_t *, uint32_t, uint8_t *))(uintptr_t)(*(uintptr_t *)g + 0x0Cu))(g, arg0, spbuf);
  {
    uint8_t *p = *(uint8_t **)(obj + 4);
    float v = *(float *)spbuf;
    if (p != 0u) (*(void (**)(uint8_t *))(uintptr_t)(*(uintptr_t *)p + 4u))(p);
    *(float *)(obj + 4) = v;
  }
  return;
}
((void (*)(uint8_t *, uint8_t *, uint32_t, uint32_t))(uintptr_t)0x00100050u)(spbuf, &g_lit_0022dc20_a, 8u, 1u);
{
  uint8_t *g = *(uint8_t **)(uintptr_t)&g_ptr_0022dc20;
  (*(void (**)(uint8_t *, uint32_t, uint8_t *))(uintptr_t)(*(uintptr_t *)g + 0x0Cu))(g, arg0, spbuf + 8);
}
{
  uint8_t *p = *(uint8_t **)(spbuf + 4);
  uint32_t v = *(uint32_t *)(spbuf + 8);
  if (p != 0u) (*(void (**)(uint8_t *))(uintptr_t)(*(uintptr_t *)p + 4u))(p);
  *(uint32_t *)(spbuf + 4) = v;
}
(void)*(volatile uint8_t *)(uintptr_t)(arg0 + 4u);
((void (*)(uint8_t *, uint8_t *, uint32_t, uint32_t))(uintptr_t)0x00100F1Cu)(spbuf, &g_lit_0022dc20_b, 8u, 1u);
}
