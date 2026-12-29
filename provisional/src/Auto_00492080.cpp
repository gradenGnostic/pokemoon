// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_0031A04C(void*);
extern uint32_t f_0049255C(void*);
extern void f_003195A8(uint32_t);
extern void f_0031C764(void*, uint32_t);
extern void f_00318E38(void*);
extern "C" bool Auto_00492080(void* arg0, uint32_t* arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_00492080");
extern "C" bool Auto_00492080(void* arg0, uint32_t* arg1, uint32_t arg2, uint8_t arg3) {
f_0031A04C(arg0);
uint32_t v0 = f_0049255C(arg0);
f_003195A8(*(uint32_t*)((uint8_t*)arg0 + 12));
f_0031C764(arg0, 1u);
f_00318E38(arg0);
(void)v0; (void)arg1; (void)arg2; (void)arg3;
return arg0 != 0;
}
