// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004b4ff8() __asm__("Auto_004b4ff8");
extern "C" void Auto_004b4ff8() {
uintptr_t sl = *(uintptr_t *)(uintptr_t)0x004B5130u;
uintptr_t state = *(uintptr_t *)sl;
if (state == (uintptr_t)0) return;
uintptr_t obj = *(uintptr_t *)(state + 4u);
uintptr_t fn_slot = *(uintptr_t *)(uintptr_t)0x004B5134u;
if (obj != (uintptr_t)0) {
  uintptr_t flag_slot = *(uintptr_t *)(uintptr_t)0x004B513Cu;
  uintptr_t fpv = *(uintptr_t *)(uintptr_t)0x004B5140u;
  do {
    uintptr_t next_obj = *(uintptr_t *)(obj + 0x44u);
    uintptr_t cur_state = *(uintptr_t *)sl;
    uintptr_t node = *(uintptr_t *)cur_state;
    if (node != (uintptr_t)0) {
      do {
        for (uint32_t i = 0u; i < 2u; i++) {
          uintptr_t entry = node + (uintptr_t)i * 16u;
          if (*(uintptr_t *)(entry + 0xCu) == obj) {
            if (*(uintptr_t *)(cur_state + 8u) == node) {
              uintptr_t flag_ptr = *(uintptr_t *)flag_slot;
              *(uint32_t *)flag_ptr = *(uint32_t *)flag_ptr | 1u;
            }
            *(uint32_t *)(entry + 0xCu) = 0u;
            *(uint32_t *)(entry + 0u) = 0u;
            *(uint32_t *)(entry + 4u) = 0u;
            *(uint32_t *)(entry + 8u) = 0u;
          }
        }
        node = *(uintptr_t *)(node + 0x24u);
      } while (node != (uintptr_t)0);
    }
    uintptr_t field0 = *(uintptr_t *)obj;
    if (field0 != (uintptr_t)0) {
      uintptr_t fn = *(uintptr_t *)fn_slot;
      if (fn == (uintptr_t)0) {
        obj = next_obj;
        continue;
      }
      ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn)(*(uint32_t *)(obj + 0x3Cu), (uint32_t)fpv, *(uint32_t *)(obj + 0x40u), (uint32_t)field0);
    }
    {
      uintptr_t fn = *(uintptr_t *)fn_slot;
      if (fn != (uintptr_t)0) {
        ((void (*)(uint32_t, uint32_t, uint32_t, uintptr_t))fn)(0x10000u, 0x100u, 0u, obj);
      }
    }
    obj = next_obj;
  } while (obj != (uintptr_t)0);
}
{
  uintptr_t state2 = *(uintptr_t *)sl;
  uintptr_t node2 = *(uintptr_t *)state2;
  while (node2 != (uintptr_t)0) {
    uintptr_t next = *(uintptr_t *)(node2 + 0x24u);
    uintptr_t fn2 = *(uintptr_t *)fn_slot;
    if (fn2 != (uintptr_t)0) {
      ((void (*)(uint32_t, uint32_t, uint32_t, uintptr_t))fn2)(0x10000u, 0x100u, 0u, node2);
    }
    node2 = next;
  }
}
*(uintptr_t *)sl = (uintptr_t)0;
}
