// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031f46c(void* arg0, void* arg1, int32_t arg2);
extern "C" void Auto_001b9f00(void* arg0, uint16_t* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_001b9f00");
extern "C" void Auto_001b9f00(void* arg0, uint16_t* arg1, int32_t arg2, int32_t arg3) {
void* v = *(void**)arg0;
FUN_0031f46c(v, (void*)arg1, arg2);
if (arg3 != 0) {
    arg1[arg2 - 1] = 0;
}
return;
}
