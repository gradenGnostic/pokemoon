// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_00250a58(void *arg0, uint32_t arg1, uint32_t arg2);
extern int32_t FUN_00250a14(void *arg0);
extern uint32_t g_lit_00260174;
extern uint32_t g_lit_00260178;
extern "C" void Auto_00260120(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_00260120");
extern "C" void Auto_00260120(uint32_t* arg0, uint32_t* arg1) {
uint32_t local[4];
uint32_t *obj = (uint32_t *)FUN_00250a58((void *)local, arg1[1], arg1[2]);
obj[0] = g_lit_00260174;
uint32_t v = local[2];
if (FUN_00250a14((void *)local) == 0) {
  v = 0u;
}
arg0[0] = g_lit_00260178;
arg0[1] = v;
arg1[2] = local[2];
}
