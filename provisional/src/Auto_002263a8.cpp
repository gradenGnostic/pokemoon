// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_002263b8(uint32_t*);
extern "C" void FUN_0017a54c(void*);
extern "C" void Auto_002263a8(uint32_t* arg0) __asm__("Auto_002263a8");
extern "C" void Auto_002263a8(uint32_t* arg0) {
FUN_0017a54c(FUN_002263b8(arg0));
}
