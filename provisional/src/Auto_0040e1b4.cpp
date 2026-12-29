// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00362604(void* arg0);
extern void* FUN_0040e4bc(void* arg0, uint32_t arg1);
extern "C" void* Auto_0040e1b4(void* arg0) __asm__("Auto_0040e1b4");
extern "C" void* Auto_0040e1b4(void* arg0) {
FUN_00362604(arg0);
return FUN_0040e4bc(arg0, 1);
}
