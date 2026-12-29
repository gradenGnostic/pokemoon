// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float fn_004b5d90(float);
float fn_004b6dfc(float);
void* fn_00100050(void*,void*,uint32_t,uint32_t);
extern float g_003598c8;
extern float g_003598cc;
extern void* g_003598c0;
extern "C" void Auto_00359898(void* arg0, float arg1) __asm__("Auto_00359898");
extern "C" void Auto_00359898(void* arg0, float arg1) {
float angle = arg1;
float x = fn_004b5d90(angle);
float y = fn_004b6dfc(angle);
float ny = -y;
float a = g_003598c8;
float b = g_003598cc;
void* buf = fn_00100050(arg0, g_003598c0, 0x10, 3);
float* m = (float*)buf;
m[0] = x;
m[1] = a;
m[2] = y;
m[3] = a;
m[4] = a;
m[5] = b;
m[6] = a;
m[7] = a;
m[8] = ny;
m[9] = a;
m[10] = x;
m[11] = a;
}
