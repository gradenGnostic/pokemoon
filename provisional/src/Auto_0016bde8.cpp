// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0016a98c(void*, uint32_t);
int32_t FUN_001697c8(void*, void*, uint32_t, uint32_t);
extern "C" uint8_t* Auto_0016bde8(void* arg0, uint32_t arg1, uint32_t arg2, int32_t* arg3) __asm__("Auto_0016bde8");
extern "C" uint8_t* Auto_0016bde8(void* arg0, uint32_t arg1, uint32_t arg2, int32_t* arg3) {
void* self = arg0;
(void)arg1;
(void)arg2;
(void)arg3;
void* local = 0;
int32_t st = FUN_0016a98c(&local, 9);
if (st < 0) return (uint8_t*)(uintptr_t)(uint32_t)st;
int32_t st2 = FUN_001697c8(self, local, 0, 0);
if (st2 < 0) {
  void* obj = local;
  void** vtbl = *(void***)obj;
  ((void(*)(void*))vtbl[12])(obj);
  return (uint8_t*)(uintptr_t)(uint32_t)st2;
}
return 0;
}
