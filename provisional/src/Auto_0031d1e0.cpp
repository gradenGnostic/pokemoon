// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00492de8(void* arg0);
uint32_t FUN_0049103c(void* arg0);
uint32_t FUN_00491a14(void* arg0);
void* FUN_00491f88(void* arg0);
uint32_t FUN_0031b6e4(void* arg0);
uint32_t FUN_00492614(void* arg0, uint32_t arg1);
uint32_t FUN_00492588(void* arg0, uint32_t arg1);
uint32_t FUN_00491ef8(void* arg0);
void FUN_003158a4(void* arg0, uint32_t arg1);
uint32_t FUN_0031587c(uint32_t arg0);
uint32_t FUN_0031b784(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void FUN_0031aae0(void* arg0, uint32_t arg1);
void FUN_0031a45c(void* arg0, uint32_t arg1);
extern "C" void Auto_0031d1e0(void* arg0, int32_t arg1) __asm__("Auto_0031d1e0");
extern "C" void Auto_0031d1e0(void* arg0, int32_t arg1) {
void* self = arg0;
uint32_t flag = (uint32_t)arg1;
uint32_t start = FUN_00492de8(self);
uint32_t r5v;
void* c = *(void**)((uint8_t*)self + 0x0C);
if (FUN_0049103c(c) != 0) {
  r5v = FUN_00491a14(*(void**)((uint8_t*)self + 0x0C));
} else {
  void* fpv = FUN_00491f88(*(void**)((uint8_t*)self + 0x0C));
  uint32_t slv = FUN_0031b6e4(self);
  uint32_t r8v = FUN_00492614(self, 0);
  uint32_t sbv = FUN_00492588(self, 0);
  uint32_t tv = FUN_00491ef8(*(void**)((uint8_t*)self + 0x0C));
  FUN_003158a4(fpv, tv);
  uint32_t vv = FUN_0031587c(0);
  r5v = FUN_0031b784(fpv, slv & 0xFFu, (uint16_t)vv, (uint16_t)r8v, (uint16_t)sbv);
}
void* fp2 = FUN_00491f88(*(void**)((uint8_t*)self + 0x0C));
uint32_t sl2 = FUN_0031b6e4(self);
uint32_t r82 = FUN_00492614(self, 0);
uint32_t sb2 = FUN_00492588(self, 0);
uint32_t t2 = FUN_00491ef8(*(void**)((uint8_t*)self + 0x0C));
FUN_003158a4(fp2, t2);
uint32_t v2 = FUN_0031587c(0);
uint32_t r0v = FUN_0031b784(fp2, sl2 & 0xFFu, (uint16_t)v2, (uint16_t)r82, (uint16_t)sb2);
FUN_0031aae0(*(void**)((uint8_t*)self + 0x0C), r0v);
if (flag == 0 || r5v != 0) {
  uint32_t now = FUN_00492de8(self);
  if (now >= start) {
    r5v = r5v + (now - start);
  } else {
    if (r5v > now) r5v = now;
  }
  FUN_0031a45c(*(void**)((uint8_t*)self + 0x0C), (uint16_t)r5v);
  return;
}
return;
}
