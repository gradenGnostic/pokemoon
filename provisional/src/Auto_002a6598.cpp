// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a6598(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4, uint8_t* arg5) __asm__("Auto_002a6598");
extern "C" void Auto_002a6598(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4, uint8_t* arg5) {
void** obj = (void**)arg0;
float c0 = 0.0f;
float c1 = 1.0f;
struct { float a, b, c, d; int32_t e; float f; int32_t g; void* h; uint8_t i, j; } frame;
frame.a = c0;
frame.b = c0;
frame.c = c1;
frame.d = c1;
frame.e = arg3;
frame.f = arg4;
frame.g = 0;
frame.h = arg0;
frame.i = arg5[0];
frame.j = arg5[1];
void** vt = (void**)obj[0];
void (*fn)(void*, int32_t, int32_t, void*) = (void(*)(void*, int32_t, int32_t, void*))vt[0x38 / sizeof(void*)];
fn(arg0, arg1, arg2, &frame);
}
