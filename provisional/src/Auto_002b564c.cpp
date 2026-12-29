// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004893e4(void*);
uint32_t FUN_002b6738(void*, void*, void*, int32_t, int32_t);
void* FUN_004866a4(void*, uint32_t, void*);
uint32_t FUN_002b62e4(void*, int32_t, void*, uint32_t, int32_t);
extern "C" uint32_t Auto_002b564c(int32_t* arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_002b564c");
extern "C" uint32_t Auto_002b564c(int32_t* arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3, int32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
uint32_t param4 = arg3;
if (param4 & 1) {
  void* x = FUN_004893e4((void*)*(int32_t*)(self + 4));
  if (FUN_002b6738(self, x, arg2, arg4, 0) == 0) return 0;
}
if (!(param4 & 0xc)) return 1;
int32_t vals[5];
vals[0] = 0;
vals[1] = -1;
vals[2] = -1;
vals[3] = -1;
vals[4] = -1;
if (FUN_004866a4((void*)*(int32_t*)(self + 4), arg1, vals) == 0) return 0;
for (int32_t i = 0; i < 4; ++i) {
  if (vals[i + 1] != -1) {
    if (FUN_002b62e4(self, vals[i + 1], arg2, param4, arg4) == 0) return 0;
  }
}
return 1;
}
