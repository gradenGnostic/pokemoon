// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_0031b6e4(void*);
extern uint32_t f_00491f88(void*);
extern uint32_t f_00491ef8(void*);
extern void f_00315158(uint32_t, uint32_t);
extern uint32_t f_0031679c(uint32_t);
extern void f_0031a828(void*, uint32_t);
extern uint32_t f_0031c764(void*, uint32_t);
extern "C" uint32_t Auto_0031d8e0(void* arg0, int32_t arg1) __asm__("Auto_0031d8e0");
extern "C" uint32_t Auto_0031d8e0(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t oldv = f_0031b6e4(arg0);
uint32_t val = (uint32_t)arg1 + oldv;
if (val > 0x64u) val = 0x64u;
if (val == oldv) return oldv;
void* c = *(void**)(self + 0x0C);
uint32_t ctx1 = f_00491f88(c);
uint32_t ctx2 = f_00491ef8(c);
f_00315158(ctx1, ctx2);
uint32_t scaled = f_0031679c((uint32_t)(uint8_t)val);
uint32_t ctx3 = f_00491f88(c);
uint32_t ctx4 = f_00491ef8(c);
f_00315158(ctx3, ctx4);
uint32_t scaled100 = f_0031679c(0x64u);
if (scaled100 < scaled) scaled = scaled100;
f_0031a828(c, scaled);
return f_0031c764(arg0, 0u);
}
