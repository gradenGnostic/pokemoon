// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_003735e0;
extern uint32_t DAT_003735e4;
void *FUN_00370e0c(uint32_t arg0, void *arg1);
void *FUN_00373464(void *arg0);
void *FUN_0037379c(void *arg0);
extern "C" void* Auto_00373554(void* arg0) __asm__("Auto_00373554");
extern "C" void* Auto_00373554(void* arg0) {
void *r1 = *(void **)((uint8_t *)DAT_003735e0);
if (r1 != (void *)0) {
  return r1;
}
void *r5;
void *r0 = FUN_00370e0c(0x28u, arg0);
if (r0 == (void *)0) {
  r5 = (void *)0;
  r0 = (void *)4;
} else {
  uint32_t i = 0;
  do {
    ((uint8_t *)r0)[i] = 0;
    i = i + 1;
  } while (i < 0x28u);
  r5 = r0;
  r0 = (uint8_t *)r0 + 4;
}
if (r0 != (void *)0) {
  r0 = FUN_00373464(r0);
  *(uint32_t *)r0 = DAT_003735e4;
}
*(void **)((uint8_t *)DAT_003735e0 + 4) = r0;
if (r5 != (void *)0) {
  r0 = FUN_0037379c(r5);
} else {
  r0 = (void *)0;
}
*(void **)((uint8_t *)DAT_003735e0) = r0;
return r0;
}
