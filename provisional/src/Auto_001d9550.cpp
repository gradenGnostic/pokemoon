// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_0019ab80(void*);
extern void sub_001874c0(void*);
extern uint32_t sub_001fad80(void*, void*);
extern uint32_t sub_001e3eac(void*, void*);
extern uint32_t sub_0019ab50(void*, void*, void*);
extern void sub_00187550(void*);
extern void sub_0019acb4(void*);
extern uint32_t sub_001cc66c(void*, void*);
extern "C" uint32_t Auto_001d9550(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_001d9550");
extern "C" uint32_t Auto_001d9550(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t spbuf[0x2e0];
sub_0019ab80(spbuf);
sub_001874c0(spbuf + 0x230);
if (sub_001fad80(spbuf + 0x230, arg3) != 0 && sub_001e3eac(spbuf, arg3) != 0 && sub_0019ab50(spbuf, arg1, arg2) == 0) {
    uint32_t r4 = sub_001cc66c(spbuf + 0x230, arg2);
    sub_00187550(spbuf + 0x230);
    sub_0019acb4(spbuf);
    return r4;
}
sub_00187550(spbuf + 0x230);
sub_0019acb4(spbuf);
return 0;
}
