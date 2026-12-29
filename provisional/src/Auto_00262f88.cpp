// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_00265bb8(void *);
extern uint32_t f_00264f10(uint32_t, void *, void *);
extern uint32_t f_00265658(void *);
extern uint32_t f_002668cc(uint32_t, void *, void *);
extern "C" uint32_t Auto_00262f88(uint32_t* arg0, uint16_t* arg1) __asm__("Auto_00262f88");
extern "C" uint32_t Auto_00262f88(uint32_t* arg0, uint16_t* arg1) {
uint32_t v0 = 0;
uint16_t v1 = 0;
uint32_t a = 0;
uint32_t b = 0;
uint32_t r = f_00265bb8(&a);
if ((r & 0x80000000u) == 0) {
  r = f_00264f10(a, &v0, &v1);
} else {
  r = f_00265658(&b);
  if ((r & 0x80000000u) == 0) {
    r = f_002668cc(b, &v0, &v1);
  }
}
if (arg0 != 0) {
  *arg0 = v0;
}
if (arg1 != 0) {
  *arg1 = v1;
}
return r;
}
