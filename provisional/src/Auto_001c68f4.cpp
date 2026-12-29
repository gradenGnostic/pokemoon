// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *func_543010(void *);
void *func_190a78(void *, uint32_t, void *);
void func_1bdbec(void *, uint32_t);
void func_2337e8(void *);
uintptr_t func_233734(void *, void *);
extern "C" uint32_t Auto_001c68f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001c68f4");
extern "C" uint32_t Auto_001c68f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *r4 = (uint8_t *)arg0;
(void)arg1;
(void)arg2;
(void)arg3;
if (*(uint16_t *)(r4 + 0x60) != 0) {
  void *result543 = (void *)0;
  if (*(uint8_t *)(uintptr_t)0x001C698Cu != 0) {
    result543 = func_543010(*(void **)(uintptr_t)0x001C6990u);
  }
  void *x = func_190a78(*(void **)(uintptr_t)0x001C6994u, 4u, result543);
  uint8_t *f = (uint8_t *)*(void **)((uint8_t *)x + 0x24);
  void *vtbl = *(void **)(f + 0x0c);
  void (*fp)(void *, void *) = *(void (**)(void *, void *))((uint8_t *)vtbl + 0x0c);
  fp((void *)(f + 0x0c), (void *)r4);
}
void *node = *(void **)(r4 + 0x6c);
if (node != 0) {
  uint32_t flag2 = *(uint8_t *)(r4 + 0x74);
  if (flag2 != 0) {
    flag2 = 1u;
  }
  func_1bdbec(node, flag2);
  *(void **)(r4 + 0x6c) = (void *)0;
}
func_2337e8(*(void **)(r4 + 0x8c));
uint32_t local0 = 0u;
return func_233734((void *)(r4 + 0x78), &local0);
}
