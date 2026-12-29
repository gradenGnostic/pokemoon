// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00464ff8;
extern void sub_004636cc(void *);
extern void sub_004636d4(void *);
extern uint8_t *sub_0031e054(void *);
extern uint8_t *sub_00463770(void *);
extern "C" void* Auto_00464f74(void* arg0) __asm__("Auto_00464f74");
extern "C" void* Auto_00464f74(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
*(uint32_t *)self = DAT_00464ff8;
uint8_t *p190 = self + 0x2000 + 0x190;
uint8_t *obj = *(uint8_t **)p190;
if (obj != 0) {
  sub_004636cc(obj);
  obj = *(uint8_t **)p190;
  if (obj != 0) {
    uint8_t *vt = *(uint8_t **)obj;
    ((void (*)(uint8_t *))*(void **)(vt + 8))(obj);
    *(uint8_t **)p190 = 0;
  }
}
sub_004636d4(self + 0x1040);
sub_004636d4(self + 0x0c);
uint8_t *r = sub_0031e054(self + 0x2180);
r = sub_00463770(r - 0x1140);
r = sub_00463770(r - 0x1034);
return (void *)(r - 0x0c);
}
