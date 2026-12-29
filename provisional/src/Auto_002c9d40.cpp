// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c9d40(void* arg0, float arg1, float arg2, uint32_t* arg3, uint32_t* arg4) __asm__("_ZN3App4Tool10MapManager16CalcIconPositionEPfS2_ff");
extern "C" void Auto_002c9d40(void* arg0, float arg1, float arg2, uint32_t* arg3, uint32_t* arg4) {
float scale1 = *(float*)((uintptr_t)arg0 + 0x14c);
float scale2 = *(float*)((uintptr_t)arg0 + 0x150);
float* xo = (float*)arg3;
float* yo = (float*)arg4;
float oldX = *xo;
float oldY = *yo;
*xo = (oldX - arg1) * scale1;
*yo = (arg2 - oldY) * scale2;
}
