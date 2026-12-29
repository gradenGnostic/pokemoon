// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00146248(uint32_t arg0, void* arg1);
extern "C" uint32_t Auto_00146214(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_00146214");
extern "C" uint32_t Auto_00146214(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint32_t buf[6];
buf[0] = arg1;
buf[1] = arg2;
buf[2] = arg3;
buf[3] = arg4;
buf[4] = arg5;
buf[5] = arg6 & (uint32_t)~8u;
return FUN_00146248(arg0, (void*)buf);
}
