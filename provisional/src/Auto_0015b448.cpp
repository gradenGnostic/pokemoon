// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0015b920(void* arg0, void* arg1);
void* sub_0015affc(uint32_t arg0);
void* sub_0033d6a0(void* arg0, void* arg1, uint32_t arg2, void* arg3, float arg4, void* arg5);
void sub_003e6be8(uint32_t arg0);
extern "C" void* Auto_0015b448(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4, void* arg5) __asm__("Auto_0015b448");
extern "C" void* Auto_0015b448(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4, void* arg5) {
void* r0;
sub_0015b920(arg0, (uint8_t*)arg0 + 0x10);
r0 = arg5;
if (r0 == (void*)0) {
    r0 = sub_0015affc(arg2);
}
r0 = sub_0033d6a0(*(void**)arg0, arg1, 15, (uint8_t*)arg0 + 0x10, arg4, r0);
if (r0 != (void*)0) {
    sub_003e6be8(2);
    *((uint8_t*)arg0 + 0x42c) = 1;
}
return r0;
}
