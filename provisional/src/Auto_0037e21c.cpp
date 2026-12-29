// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float DAT_0037e354;
void *FUN_0010f33c(void *arg0, void *arg1);
void FUN_0010f2b4(void *arg0, void *arg1, uint32_t arg2, float arg3);
void FUN_0010f30c(void *arg0, void *arg1);
extern "C" uint32_t Auto_0037e21c(void* arg0, void* arg1) __asm__("Auto_0037e21c");
extern "C" uint32_t Auto_0037e21c(void* arg0, void* arg1) {
uint8_t *a0 = (uint8_t *)arg0;
uint8_t *a1 = (uint8_t *)arg1;
void *q;
void *ctx;
void *field4;
void *field8;
float s16;
void *found;
uint8_t stack0[16];
uint8_t stack1[16];
__builtin_memcpy(&q, a0 + 0x44, sizeof(q));
__builtin_memcpy(&q, (uint8_t *)q + 0x94, sizeof(q));
__builtin_memcpy(&q, (uint8_t *)q + 0x2c, sizeof(q));
__builtin_memcpy(&ctx, (uint8_t *)q + 0xe8, sizeof(ctx));
__builtin_memcpy(&field4, a1 + 4, sizeof(field4));
__builtin_memcpy(&field8, a1 + 8, sizeof(field8));
__builtin_memcpy(&s16, a1 + 0x0c, sizeof(s16));
found = FUN_0010f33c(ctx, field4);
FUN_0010f2b4(stack0, field8, 0, s16);
if (found != 0) {
  void *vptr;
  __builtin_memcpy(&vptr, stack0, sizeof(vptr));
  int32_t (*fn8)(void *, void *);
  __builtin_memcpy(&fn8, (uint8_t *)vptr + 8, sizeof(fn8));
  if (fn8(stack0, found)) {
    void (*fn10)(void *, void *);
    __builtin_memcpy(&fn10, (uint8_t *)vptr + 0x10, sizeof(fn10));
    fn10(stack0, found);
  }
}
if (s16 < DAT_0037e354) {
  FUN_0010f30c(stack1, field8);
  if (found != 0) {
    void *vptr;
    __builtin_memcpy(&vptr, stack1, sizeof(vptr));
    int32_t (*fn8)(void *, void *);
    __builtin_memcpy(&fn8, (uint8_t *)vptr + 8, sizeof(fn8));
    if (fn8(stack1, found)) {
      void (*fn10)(void *, void *);
      __builtin_memcpy(&fn10, (uint8_t *)vptr + 0x10, sizeof(fn10));
      fn10(stack1, found);
    }
  }
}
return 0;
}
