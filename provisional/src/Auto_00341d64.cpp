// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00341e30;
extern "C" void FUN_00341cd4(void*);
extern "C" void* FUN_00105500(uint32_t, void*);
extern "C" void FUN_0033bf00(void*);
extern "C" void FUN_0033bc4c(void*, void*, void*, void*, void*, float, float, float);
extern "C" void Auto_00341d64(void* arg0, void* arg1, void* arg2, void* arg3, double arg4, int32_t arg5) __asm__("Auto_00341d64");
extern "C" void Auto_00341d64(void* arg0, void* arg1, void* arg2, void* arg3, double arg4, int32_t arg5) {
float f[3];
{
  uint8_t* p = (uint8_t*)&arg4;
  for (int32_t i = 0; i < 12; ++i) ((uint8_t*)f)[i] = p[i];
}
uint8_t frame[0x20];
FUN_00341cd4(frame + 0x10);
void* base = (void*)DAT_00341e30;
void** slot = (void**)((uint8_t*)base + 4);
if (*slot) {
  *(uint32_t*)(frame + 0x10) |= 2u;
} else {
  void* obj = FUN_00105500(0x2cu, arg1);
  if (!obj) {
    *(uint32_t*)(frame + 0x10) |= 0x40u;
  } else {
    FUN_0033bf00(obj);
    *slot = obj;
    *(void**)frame = arg3;
    for (int32_t i = 0; i < 12; ++i) (frame + 4)[i] = ((uint8_t*)f)[i];
    uint8_t* dest = frame + 0x18;
    FUN_0033bc4c(dest, obj, arg1, arg2, arg3, f[0], f[1], f[2]);
    *(uint32_t*)(frame + 0x10) |= *(uint32_t*)(frame + 0x18);
    *(uint32_t*)(frame + 0x14) |= *(uint32_t*)(frame + 0x1c);
  }
}
*(uint32_t*)arg0 = *(uint32_t*)(frame + 0x10);
*(uint32_t*)((uint8_t*)arg0 + 4) = *(uint32_t*)(frame + 0x14);
}
