// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00110314(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3);
extern uint32_t FUN_00110260(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_0052ea84(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3, int32_t arg4) __asm__("Auto_0052ea84");
extern "C" uint32_t Auto_0052ea84(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3, int32_t arg4) {
uint32_t result;

result = FUN_00110314(arg0, arg1, arg2, arg3[0]);
arg0[arg2] = result;
for (int32_t i = 1; i < arg4; ++i) {
    result = FUN_00110260(arg0 + i, arg1, arg2, arg3[i]);
    arg0[arg2 + i] = result;
}
return result;
}
