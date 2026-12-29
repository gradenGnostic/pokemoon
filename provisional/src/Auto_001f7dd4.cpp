// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001f7de4(void* arg0);
void* FUN_0017a54c(void* arg0);
extern "C" void* Auto_001f7dd4(void* arg0) __asm__("Auto_001f7dd4");
extern "C" void* Auto_001f7dd4(void* arg0) {
return FUN_0017a54c(FUN_001f7de4(arg0));
}
