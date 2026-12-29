// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001f7a20(uint32_t*);
void FUN_0017a54c(void*);
extern "C" void Auto_001f7a10(uint32_t* arg0) __asm__("Auto_001f7a10");
extern "C" void Auto_001f7a10(uint32_t* arg0) {
void* r = FUN_001f7a20(arg0);
FUN_0017a54c(r);
}
