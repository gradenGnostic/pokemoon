// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001033e0(int32_t arg0, uint32_t arg1, uint16_t* arg2, uint16_t* arg3, void* arg4, int32_t arg5, int32_t arg6, int32_t* arg7) __asm__("Auto_001033e0");
extern "C" uint32_t Auto_001033e0(int32_t arg0, uint32_t arg1, uint16_t* arg2, uint16_t* arg3, void* arg4, int32_t arg5, int32_t arg6, int32_t* arg7) {
uintptr_t* cur = (uintptr_t*)arg4;
*cur = (uintptr_t)arg2;
*arg7 = arg5;
int32_t first = ((int32_t(*)())0x00301c3c)();
if (first > arg6 - arg5) return 1;
int32_t second = ((int32_t(*)())0x00301c3c)();
int32_t bound = arg6 - second + 1;
for (;;) {
  uint16_t* p = (uint16_t*)*cur;
  if (p >= arg3) break;
  int32_t out = *arg7;
  if (!(out < bound)) break;
  int32_t delta = ((int32_t(*)(int32_t, uint16_t, uint32_t))0x0010280a)(out, *p, arg1);
  if (delta == -1) return 2;
  *arg7 = out + delta;
  *cur = (uintptr_t)p + 2;
}
uint16_t* p = (uint16_t*)*cur;
if (p == arg3) return 0;
return 1;
}
