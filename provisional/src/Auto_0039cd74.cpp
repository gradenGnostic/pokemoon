// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_0039cdf8;
uint32_t FUN_0039d5e0(void*, void*, void*, int32_t);
uint32_t FUN_0039d80c(void*, void*, void*, int32_t, int32_t, float, float);
extern "C" uint32_t Auto_0039cd74(uint32_t* arg0, void* arg1, int32_t arg2, int32_t arg3, double arg4) __asm__("Auto_0039cd74");
extern "C" uint32_t Auto_0039cd74(uint32_t* arg0, void* arg1, int32_t arg2, int32_t arg3, double arg4) {
uint32_t* o = (uint32_t*)arg0;
void* p2 = arg1;
int32_t p3 = arg2;
int32_t p4 = arg3;
double p5 = arg4;
uint32_t s16 = *reinterpret_cast<uint32_t const*>(&p5);
uint32_t s17 = *reinterpret_cast<uint32_t const*>((uint8_t*)&p5 + 4);
uint32_t buf[3];
uint32_t c0 = *reinterpret_cast<uint32_t const*>(&DAT_0039cdf8);
buf[0] = c0;
buf[1] = c0;
buf[2] = c0;
if (FUN_0039d5e0(o, p2, (void*)buf, p4)) return 0;
uint32_t* vt = (uint32_t*)o[0];
void* vr = ((void*(*)(void*))(uintptr_t)vt[8])(o);
float f16 = *reinterpret_cast<float const*>(&s16);
float f17 = *reinterpret_cast<float const*>(&s17);
return FUN_0039d80c(o, vr, p2, p3, p4, f16, f17);
}
