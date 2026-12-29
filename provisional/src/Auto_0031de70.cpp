// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_00318B14(int32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void* f_00105500(uint32_t, int32_t);
extern void f_0031B08C(void*);
extern void f_00319D88(void*, uint32_t, uint32_t);
extern void f_0031BE54(void*);
extern uint32_t g_0031DEF4;
extern "C" void* Auto_0031de70(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("_ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE6MonsNoty");
extern "C" void* Auto_0031de70(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0) = g_0031DEF4;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0xC) = 0;
uint32_t t = f_00318B14(arg1, arg2, arg3, arg4, arg5);
*(uint32_t*)((uint8_t*)arg0 + 4) = t;
void* p = f_00105500(0x10, arg1);
if (p) f_0031B08C(p);
*(void**)((uint8_t*)arg0 + 0xC) = p;
f_00319D88(*(void**)((uint8_t*)arg0 + 0xC), *(uint32_t*)((uint8_t*)arg0 + 4), 0);
f_0031BE54(arg0);
return arg0;
}
