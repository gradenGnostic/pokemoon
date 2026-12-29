// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0031a3b0(void* arg0);
extern void* FUN_0049170c(void* arg0, int32_t arg1);
extern void* FUN_00356550(void* arg0, void* arg1);
extern void FUN_0031a338(void* arg0);
extern "C" void* Auto_00491124(void* arg0, void* arg1) __asm__("Auto_00491124");
extern "C" void* Auto_00491124(void* arg0, void* arg1) {
FUN_0031a3b0(arg0);
void* r = FUN_00356550(FUN_0049170c(arg0, 0), arg1);
FUN_0031a338(arg0);
return r;
}
