// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0034efb8_0;
extern float g_0034efb8_1;
extern void sub_0034d188(void* arg0, void* arg1, uint32_t arg2);
extern "C" void Auto_0034efb8(float arg0, float arg1, float arg2, float arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_0034efb8");
extern "C" void Auto_0034efb8(float arg0, float arg1, float arg2, float arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
float buf[4];
float v = g_0034efb8_1;
buf[0] = v;
buf[1] = v;
buf[2] = v;
buf[3] = v;
sub_0034d188(*(void**)g_0034efb8_0, buf, 1);
}
