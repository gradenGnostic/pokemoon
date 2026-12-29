// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0024128c(void* arg0, void* arg1);
void FUN_00550010(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4, float arg5, float arg6);
void FUN_00241324(void* arg0);
extern "C" void Auto_0054ffac(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4, double arg5) __asm__("Auto_0054ffac");
extern "C" void Auto_0054ffac(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4, double arg5) {
uint8_t tmp[16];
void* constructed = FUN_0024128c(tmp, arg4);
const float* pf = (const float*)&arg5;
FUN_00550010(arg0, arg1, arg2, arg3, constructed, pf[0], pf[1]);
FUN_00241324(tmp);
}
