// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_24137c(void*, void*, const void*);
void sub_550228(void*, int32_t, int32_t*, uint32_t, int32_t, float, float);
void sub_241414(void*);
extern "C" void Auto_004b436c(void* arg0, int32_t arg1, int32_t* arg2, uint32_t arg3, int32_t* arg4, double arg5) __asm__("Auto_004b436c");
extern "C" void Auto_004b436c(void* arg0, int32_t arg1, int32_t* arg2, uint32_t arg3, int32_t* arg4, double arg5) {
uint8_t buf[16];
int32_t tmp;
uint32_t bits0 = *(const uint32_t*)((const uint8_t*)&arg5);
uint32_t bits1 = *(const uint32_t*)((const uint8_t*)&arg5 + 4);
float f0 = *(const float*)&bits0;
float f1 = *(const float*)&bits1;
tmp = sub_24137c(buf, (void*)arg4, (void*)&arg5);
sub_550228(arg0, arg1 - 0x5c, arg2, arg3, tmp, f0, f1);
sub_241414(buf);
}
