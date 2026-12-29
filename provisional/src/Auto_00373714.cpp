// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0037375c;
extern uint8_t *DAT_00373760;
void *FUN_00373504(void *arg0);
extern "C" void* Auto_00373714(void* arg0) __asm__("Auto_00373714");
extern "C" void* Auto_00373714(void* arg0) {
uint8_t *obj = (uint8_t *)arg0;
*(uint32_t *)obj = DAT_0037375c;
uint8_t *g = (uint8_t *)DAT_00373760;
if (*(uint8_t **)(g + 4) == obj) {
  *(uint32_t *)(g + 4) = 0;
  uint8_t *v = *(uint8_t **)g;
  ((void (*)(void *))(*(void ***)v)[0])(v);
  *(uint32_t *)g = 0;
}
return FUN_00373504(obj);
}
