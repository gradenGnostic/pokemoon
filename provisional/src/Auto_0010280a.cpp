// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_002febd0(void* dst, uint32_t wc, void* state);
int32_t* sub_002fe6f4(void);
void sub_002fec20(void* dst, const void* src, uint32_t n);
extern "C" uint32_t Auto_0010280a(void* arg0, uint32_t arg1, void* arg2, void* arg3) __asm__("Auto_0010280a");
extern "C" uint32_t Auto_0010280a(void* arg0, uint32_t arg1, void* arg2, void* arg3) {
uint8_t tmp[16];
(void)arg3;
int32_t len = sub_002febd0((void*)tmp, arg1, arg2);
if (len == -1) {
    *sub_002fe6f4() = 4;
    return (uint32_t)len;
}
if (arg0 != 0) {
    sub_002fec20(arg0, (const void*)tmp, (uint32_t)len);
}
return (uint32_t)len;
}
