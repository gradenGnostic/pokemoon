// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004455c4(void* arg0, uint32_t arg1);
uint32_t FUN_00393258(void* arg0);
void* FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_003f467c(void* arg0, void* arg1);
void FUN_003f0a54(void* arg0, void* arg1);
void* FUN_0010f7a4(void* arg0, void* arg1, uint32_t arg2);
void* FUN_0038e868(void* arg0, void* arg1);
extern void* DAT_0039384c;
extern void* DAT_00393850;
extern "C" void* Auto_003936e0(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003936e0");
extern "C" void* Auto_003936e0(void* arg0, uint32_t arg1, uint32_t arg2) {
void* obj = arg0;
uint32_t sel = arg2;
FUN_004455c4((uint8_t*)*(void**)((uint8_t*)*(void**)((uint8_t*)obj + 0x24) + 4) + 0x3894, arg1);
if (sel == 5) {
  void* ctx = *(void**)((uint8_t*)obj + 0x20);
  void* r = FUN_00105500(0x64, FUN_003f0bb8(ctx));
  if (r != 0) {
    r = FUN_0038e868(r, FUN_003f0bb8(ctx));
  }
  FUN_003f0a54(ctx, r);
  return r;
}
if (FUN_00393258(obj) == sel) {
  void* ctx = *(void**)((uint8_t*)obj + 0x20);
  void* r = FUN_00105500(0x24, FUN_003f0bb8(ctx));
  if (r != 0) {
    void* o = FUN_003f467c(r, FUN_003f0bb8(ctx));
    *(uint32_t*)((uint8_t*)o + 0x1c) = 0;
    *(void**)o = DAT_00393850;
    *(uint32_t*)((uint8_t*)o + 0x18) = 1;
    r = o;
  }
  FUN_003f0a54(ctx, r);
  return r;
}
{
  void* ctx = *(void**)((uint8_t*)obj + 0x20);
  void* o = FUN_00105500(0x24, FUN_003f0bb8(ctx));
  if (o != 0) {
    o = FUN_003f467c(o, FUN_003f0bb8(ctx));
    *(uint32_t*)((uint8_t*)o + 0x20) = 0xFFFFFFFFu;
    *(void**)o = DAT_0039384c;
    *(uint32_t*)((uint8_t*)o + 0x18) = 1;
  }
  FUN_003f0a54(ctx, o);
  FUN_0010f7a4(o, obj, sel);
  return o;
}
}
