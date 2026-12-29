// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002295e0(uint32_t*);
void FUN_0017a54c(void*);
extern "C" void Auto_002295d0(uint32_t* arg0) __asm__("Auto_002295d0");
extern "C" void Auto_002295d0(uint32_t* arg0) {
void* tmp = FUN_002295e0(arg0);
FUN_0017a54c(tmp);
}
