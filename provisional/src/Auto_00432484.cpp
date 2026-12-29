// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00432538;
uint32_t f_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void f_00319e6c(void* arg0, uint32_t arg1);
uint32_t f_00431b6e4(void* arg0);
void f_00431b9a0(void* arg0, uint32_t arg1, uint32_t arg2);
void f_004320fc(void* arg0, uint32_t arg1, uint32_t arg2);
void f_00432194(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t f_004920c4(void* arg0, uint32_t arg1);
uint32_t f_0049255c(void* arg0);
uint32_t f_00492d4c(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_00432484(void* arg0) __asm__("Auto_00432484");
extern "C" uint32_t Auto_00432484(void* arg0) {
if (f_00492d4c(arg0, 2) != 0) {
    return f_0035be88(0, 0, 0, 0);
}
uint32_t v0 = f_0049255c(arg0);
f_00432194(arg0, 0, 0, 0, 0, 0);
f_004320fc(arg0, g_00432538, 1);
f_00431b9a0(arg0, 9, f_00431b6e4(arg0));
f_00319e6c(arg0, 31);
return f_004920c4(arg0, v0);
}
