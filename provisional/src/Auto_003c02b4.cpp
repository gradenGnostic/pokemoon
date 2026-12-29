// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_data_003C02F0;
extern void f_00358090(void *arg0);
typedef void (*fn_v_vp_t)(void *);
extern "C" void Auto_003c02b4() __asm__("_ZN5print24SystemFont_DeleteNumFontEv");
extern "C" void Auto_003c02b4() {
uint8_t *obj = *(uint8_t **)g_data_003C02F0;
uint8_t *p = *(uint8_t **)(obj + 0x20);
if (p != 0) {
  uint8_t *vt = *(uint8_t **)p;
  (*(fn_v_vp_t *)(vt + 8))(p);
  f_00358090(*(void **)(obj + 0x24));
  *(void **)(obj + 0x20) = (void *)0;
  *(void **)(obj + 0x24) = (void *)0;
}
}
