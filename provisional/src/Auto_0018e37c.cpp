// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00179480(void*, void*);
extern "C" void Auto_0018e37c(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, void* arg4) __asm__("Auto_0018e37c");
extern "C" void Auto_0018e37c(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, void* arg4) {
uint8_t* p = (uint8_t*)arg0;
uint8_t stk[12] = {};
stk[8] = 1;
FUN_00179480(arg4, stk + 8);
if (*(stk + 8) != 0) {
  void* obj = *(void**)(p + 0x1c);
  void* vt = *(void**)obj;
  void (*fn)(void*, int32_t, int32_t, int32_t, void*, int32_t) = *(void (**)(void*, int32_t, int32_t, int32_t, void*, int32_t))((uint8_t*)vt + 0x18);
  fn(obj, arg1, arg2, arg3, arg4, 1);
}
}
