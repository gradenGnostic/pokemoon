// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0018d734;
extern "C" void Auto_0018d6dc(void* arg0, void* arg1, int32_t arg2, int32_t arg3, uint16_t arg4) __asm__("Auto_0018d6dc");
extern "C" void Auto_0018d6dc(void* arg0, void* arg1, int32_t arg2, int32_t arg3, uint16_t arg4) {
uint8_t* p = (uint8_t*)arg0;
uint8_t stk[0x10] = {};
int32_t ctrl = arg3;
uint8_t* r1 = (uint8_t*)arg1 + (ctrl >> 1);
void* fn = 0;
if ((ctrl & 1) == 0) fn = (void*)arg2;
else {
  void* r0 = *(void**)r1;
  fn = *(void**)((uint8_t*)r0 + arg2);
}
*(void**)stk = DAT_0018d734;
*(uint8_t*)(stk + 4) = 0;
*(uint16_t*)(stk + 6) = arg4;
((void(*)(void*, void*, void*))fn)(stk + 8, r1, stk);
uint32_t lo = *(uint32_t*)(stk + 8);
uint32_t hi = *(uint32_t*)(stk + 12);
*(uint32_t*)arg0 = lo;
*(uint32_t*)((uint8_t*)arg0 + 4) = hi;
}
