// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00233734(uint32_t*,void*);
void* FUN_00233580(uint32_t*);
void FUN_0017a54c(void*);
extern "C" void Auto_001c60e4(uint32_t* arg0) __asm__("Auto_001c60e4");
extern "C" void Auto_001c60e4(uint32_t* arg0) {
*arg0=*(uint32_t*)(uintptr_t)0x1C6118; uint32_t local=0; FUN_00233734(arg0,&local); void* r0=FUN_00233580(arg0); FUN_0017a54c(r0);
}
