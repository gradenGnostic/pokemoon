// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0036f9fc;
extern void* DAT_0036fa00;
extern void* DAT_0036fa04;
void sub_0x00371420(void*);
void sub_0x0036e7a8(void*, void*);
void sub_0x00582b38(void*, void*, int32_t);
void sub_0x00371448(void*);
extern "C" double Auto_0036f96c(void* arg0, uint32_t* arg1) __asm__("Auto_0036f96c");
extern "C" double Auto_0036f96c(void* arg0, uint32_t* arg1) {
void* g0 = DAT_0036f9fc;
uint8_t stk[0x20];
void* self = arg0;
sub_0x00371420(g0);
*(double*)(stk + 0x10) = 0.0;
sub_0x0036e7a8(self, (void*)arg1);
void* g1 = DAT_0036fa00;
void* vptr = *(void**)g1;
void (*vfn)(void*) = (void (*)(void*))*(void**)((uint8_t*)vptr + 8);
vfn(g1);
*(void**)(stk + 0x00) = DAT_0036fa04;
*(void**)(stk + 0x04) = *(void**)((uint8_t*)g1 + 4);
sub_0x00582b38((void*)(stk + 0x10), (void*)stk, -1);
double ret = *(double*)(stk + 0x10);
sub_0x00371448(g0);
return ret;
}
