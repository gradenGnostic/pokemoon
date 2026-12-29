// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0036f960;
extern void* DAT_0036f964;
extern void* DAT_0036f968;
void sub_0x00371420(void*);
void sub_0x0036e7a8(void*, void*);
void sub_0x005820fc(void*, void*, int32_t);
void sub_0x00371448(void*);
extern "C" uint32_t Auto_0036f8e0(void* arg0, uint32_t* arg1) __asm__("Auto_0036f8e0");
extern "C" uint32_t Auto_0036f8e0(void* arg0, uint32_t* arg1) {
void* g0 = DAT_0036f960;
uint8_t stk[0x10];
void* self = arg0;
sub_0x00371420(g0);
*(uint32_t*)(stk + 0x00) = 0u;
sub_0x0036e7a8(self, (void*)arg1);
void* g1 = DAT_0036f964;
void* vptr = *(void**)g1;
void (*vfn)(void*) = (void (*)(void*))*(void**)((uint8_t*)vptr + 8);
vfn(g1);
*(void**)(stk + 0x08) = DAT_0036f968;
*(void**)(stk + 0x0C) = *(void**)((uint8_t*)g1 + 4);
sub_0x005820fc((void*)stk, (void*)(stk + 0x08), -1);
uint32_t ret = *(uint32_t*)(stk + 0x00);
sub_0x00371448(g0);
return ret;
}
