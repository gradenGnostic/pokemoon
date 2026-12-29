// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00242418(void* arg0);
extern void* FUN_0017a54c(void* arg0);
extern "C" void* Auto_00242408(void* arg0) __asm__("Auto_00242408");
extern "C" void* Auto_00242408(void* arg0) {
return FUN_0017a54c(FUN_00242418(arg0));
}
