// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00356b00;
void* FUN_00105500(uint32_t,void*);
void* FUN_00337070(void*,void*);
void* FUN_0041dabc(void*);
void FUN_0041d598(void*,void*,void*,int32_t,float);
extern "C" void Auto_00356a6c(void* arg0, void* arg1, void* arg2, void* arg3, int32_t arg4, float arg5) __asm__("Auto_00356a6c");
extern "C" void Auto_00356a6c(void* arg0, void* arg1, void* arg2, void* arg3, int32_t arg4, float arg5) {
void* obj = FUN_00105500(0x88u, arg1);
if (obj != 0) {
  void* base = FUN_00337070(obj, arg1);
  obj = base;
  *(void**)obj = DAT_00356b00;
  *(uint32_t*)((uint8_t*)obj + 0x80u) = 0u;
  void* sub = FUN_00105500(0xcu, arg1);
  if (sub != 0) {
    sub = FUN_0041dabc(sub);
  }
  *(void**)((uint8_t*)obj + 0x84u) = sub;
}
*(void**)((uint8_t*)arg0 + 0x1cu) = obj;
FUN_0041d598(*(void**)((uint8_t*)obj + 0x84u), arg2, arg3, arg4, arg5);
}
