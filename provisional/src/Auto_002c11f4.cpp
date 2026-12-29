// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_lit_002C1280;
extern "C" void Auto_002c11f4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_002c11f4");
extern "C" void Auto_002c11f4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uintptr_t base = *(uintptr_t *)(uintptr_t)g_lit_002C1280;
uint32_t r8v = *(uint32_t *)(base + 0x38u);
int32_t r7v = *(int32_t *)(base + 0x3Cu);
uint32_t m = arg1;
if (m != 0u) {
  for (int32_t i = 0; i < 16; i++) {
    if ((m & 1u) != 0u) {
      uintptr_t p = *(uintptr_t *)(arg0 + 0x90u + (uint32_t)i * 4u);
      if (p != 0u) {
        uintptr_t entry = p + (uintptr_t)(r7v >> 1);
        uintptr_t fn;
        if ((r7v & 1) != 0) {
          uintptr_t v = *(uintptr_t *)entry;
          fn = *(uintptr_t *)(v + (uintptr_t)r8v);
        } else {
          fn = (uintptr_t)r8v;
        }
        ((void (*)(uintptr_t, uint32_t, uintptr_t, uint32_t, float))fn)(entry, arg2, fn, arg3, arg4);
      }
    }
    m >>= 1;
  }
}
}
