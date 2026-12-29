// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t f_0025859c(void);
extern int32_t f_0025858c(void);
extern void *f_00370df0(uint32_t);
extern void f_00258da8(void *);
extern uint8_t *g_ptr_00258e44;
extern uint8_t *g_ptr_00258e48;
extern uint8_t **g_ptr_00258e4c;
extern uint8_t *g_ptr_00258e50;
extern "C" uint8_t* Auto_00258dbc() __asm__("Auto_00258dbc");
extern "C" uint8_t* Auto_00258dbc() {
if (f_0025859c() == 0) {
  return g_ptr_00258e44;
}
if (f_0025858c() == 0) {
  return g_ptr_00258e48;
}
uint8_t **slot = g_ptr_00258e4c;
if (*slot != 0) {
  return g_ptr_00258e50;
}
uint8_t *obj = (uint8_t *)f_00370df0(0x18);
if (obj != 0) {
  *(uint32_t *)(obj + 4) = 0;
  *(uint32_t *)(obj + 0) = 1;
  *(uint32_t *)(obj + 8) = 0;
  *(uint32_t *)(obj + 12) = 0;
  obj[16] = 0;
  f_00258da8(obj + 8);
}
*slot = obj;
return (uint8_t *)0;
}
