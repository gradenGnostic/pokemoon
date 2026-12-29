// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00351b9c(void* arg0, uint32_t arg1);
extern "C" void* Auto_00351d9c(void* arg0, uint32_t arg1) __asm__("Auto_00351d9c");
extern "C" void* Auto_00351d9c(void* arg0, uint32_t arg1) {
FUN_00351b9c(arg0,arg1); return arg0;
}
