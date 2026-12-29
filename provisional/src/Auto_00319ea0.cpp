// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(void*);
void* FUN_00491688(void*, int32_t);
void FUN_0031a338(void*);
extern "C" void Auto_00319ea0(void* arg0, uint8_t arg1) __asm__("Auto_00319ea0");
extern "C" void Auto_00319ea0(void* arg0, uint8_t arg1) {
FUN_0031a3b0(arg0); void* p = FUN_00491688(arg0, 1); *(uint8_t*)((uint8_t*)p + 0x1b) = arg1; FUN_0031a338(arg0);
}
