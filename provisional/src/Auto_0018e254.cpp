// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0018e254(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, void* arg5) __asm__("Auto_0018e254");
extern "C" void Auto_0018e254(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, void* arg5) {
uint8_t ok = 1;
uint64_t tmp = 0;
typedef uint64_t (*GetFn)(void);
GetFn gfn = *(GetFn *)(uintptr_t)0x0018E378u;
if (gfn != 0) {
  tmp = gfn();
}
uint8_t *it = *(uint8_t **)((uint8_t *)arg0 + 0x10);
while (it != *(uint8_t **)((uint8_t *)arg0 + 0x14)) {
  if (ok == 0) {
    break;
  }
  void *elem = *(void **)it;
  uint8_t *vt = *(uint8_t **)elem;
  typedef int (*VFn8)(void *, uint32_t, uint32_t, uint64_t *, float);
  VFn8 fn8 = *(VFn8 *)(vt + 8);
  if (fn8(elem, arg1, arg2, &tmp, arg4) == 0) {
    ok = 0;
  }
  it += 4;
}
typedef void (*Fn17944c)(void *, uint8_t *);
((Fn17944c)(uintptr_t)0x0017944Cu)(arg5, &ok);
if (ok != 0) {
  void *obj = *(void **)((uint8_t *)arg0 + 0x1c);
  uint8_t *vt = *(uint8_t **)obj;
  typedef void (*VFn14)(void *, uint32_t, uint32_t, uint32_t, uint64_t *, void *, uint32_t);
  VFn14 fn14 = *(VFn14 *)(vt + 0x14);
  fn14(obj, arg1, arg2, arg3, &tmp, arg5, 1u);
  uint8_t *it2 = *(uint8_t **)((uint8_t *)arg0 + 0x10);
  while (it2 != *(uint8_t **)((uint8_t *)arg0 + 0x14)) {
    void *elem = *(void **)it2;
    uint8_t *vt2 = *(uint8_t **)elem;
    typedef void (*VFnC)(void *, uint32_t, uint32_t, uint64_t *, float);
    VFnC fnc = *(VFnC *)(vt2 + 0x0c);
    fnc(elem, arg1, arg2, &tmp, arg4);
    it2 += 4;
  }
}
}
