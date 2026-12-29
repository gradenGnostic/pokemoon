// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001048b4(float*, void*, uint32_t, uint32_t, float, float, float, float);
extern "C" void Auto_0046ada8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_0046ada8");
extern "C" void Auto_0046ada8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* src = (uint8_t*)arg1;
float s0 = *(float*)(src + 0x24);
float s1 = *(float*)(src + 0x28);
float s2 = *(float*)(src + 0x2C);
float s3 = arg4;
struct { float a; float b; float c[2]; } stk;
stk.a = s0;
stk.b = s3;
stk.c[0] = s1;
stk.c[1] = s2;
FUN_001048b4(stk.c, src, arg2, arg3, stk.a, stk.c[0], stk.c[1], stk.b);
}
