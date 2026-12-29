// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_002343FC(void* arg0, void* arg1, uint32_t arg2);
extern void sub_0018F6E8(void* arg0, void* arg1);
extern "C" void Auto_00544a88(void* arg0, void* arg1, uint8_t* arg2, void* arg3, void* arg4, void* arg5) __asm__("Auto_00544a88");
extern "C" void Auto_00544a88(void* arg0, void* arg1, uint8_t* arg2, void* arg3, void* arg4, void* arg5) {
sub_002343FC(arg5, arg2 + 6, 1);
sub_002343FC(arg5, arg2 + 8, 4);
sub_0018F6E8(arg5, arg2 + 0x0c);
sub_002343FC(arg5, arg2 + 0x14, 4);
sub_0018F6E8(arg5, arg2 + 0x18);
sub_0018F6E8(arg5, arg2 + 0x20);
sub_002343FC(arg5, arg2 + 0x28, 4);
sub_002343FC(arg5, arg2 + 0x2c, 1);
sub_002343FC(arg5, arg2 + 0x30, 4);
sub_002343FC(arg5, arg2 + 0x34, 4);
sub_002343FC(arg5, arg2 + 0x38, 4);
if (*(uint8_t*)(arg2 + 6) != 0) {
    sub_002343FC(arg5, arg2 + 0x3c, 4);
}
}
