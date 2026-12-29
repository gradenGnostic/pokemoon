// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_00483FB0(void*);
extern void sub_00466584(int32_t);
extern void* sub_001D1E58(void*);
extern void sub_003DED8C(void*);
extern void sub_003DE8C8(void*, void*);
extern void* sub_00357688(void);
extern void sub_003DF468(void*, void*);
extern "C" void Auto_003dd1b4(void* arg0, void* arg1) __asm__("Auto_003dd1b4");
extern "C" void Auto_003dd1b4(void* arg0, void* arg1) {
uint32_t tmp[3];
uint8_t *src = (uint8_t *)arg1 + 0x38;
tmp[0] = *(uint32_t *)(src + 0);
tmp[1] = *(uint32_t *)(src + 4);
tmp[2] = *(uint32_t *)(src + 8);
if (*(uint8_t *)((uint8_t *)arg1 + 0x10) == 4u) {
  return;
}
if (sub_00483FB0(tmp) != 0) {
  uint8_t *p34c;
  sub_00466584(0);
  p34c = *(uint8_t **)((uint8_t *)arg0 + 0x34C);
  if (p34c != 0) {
    uint8_t *list = *(uint8_t **)((uint8_t *)arg0 + 0x20);
    if (list != 0) {
      uint8_t *cur = *(uint8_t **)(list + 0);
      uint8_t *end = *(uint8_t **)(list + 4);
      if (((uintptr_t)end - (uintptr_t)cur + 0x2Bu) >= 0x57u) {
        if (cur != end) {
          do {
            uint32_t val = *(uint32_t *)(cur + 8);
            uint8_t *obj = *(uint8_t **)((uint8_t *)arg0 + 0x34C);
            uintptr_t *vtbl = *(uintptr_t **)obj;
            ((void (*)(void *, void *, uint32_t, uint32_t, uint32_t))(uintptr_t)vtbl[0])(obj, cur, val, 1u, 0u);
            list = *(uint8_t **)((uint8_t *)arg0 + 0x20);
            cur = cur + 0x2C;
            end = *(uint8_t **)(list + 4);
          } while (cur != end);
        }
      }
    }
  }
  return;
}
{
  void *r = sub_001D1E58(tmp);
  uint8_t tmp2[16];
  sub_003DED8C(tmp2);
  sub_003DE8C8(tmp2, r);
  void *ctx = sub_00357688();
  sub_003DF468(ctx, tmp2);
}
return;
}
