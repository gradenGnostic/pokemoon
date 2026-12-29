// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_00319e6c(void* arg0, uint32_t arg1);
void f_00432024(void* arg0, void* arg1, int32_t* arg2);
void f_004320fc(void* arg0, uint32_t arg1, uint32_t arg2);
void f_00432194(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t f_004920c4(void* arg0, uint32_t arg1);
uint32_t f_0049255c(void* arg0);
extern "C" uint32_t Auto_00432404(void* arg0, void* arg1, uint32_t arg2, int32_t* arg3) __asm__("Auto_00432404");
extern "C" uint32_t Auto_00432404(void* arg0, void* arg1, uint32_t arg2, int32_t* arg3) {
uint32_t v0 = f_0049255c(arg0);
f_004320fc(arg0, arg2, 0);
f_00432194(arg0, 0, 0, 0, 0, 1);
f_00432024(arg0, arg1, arg3);
f_00319e6c(arg0, 31);
return f_004920c4(arg0, v0);
}
