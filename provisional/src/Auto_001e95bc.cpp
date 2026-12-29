// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e95cc(uint32_t*);
void FUN_0017a54c(void*);
extern "C" void Auto_001e95bc(uint32_t* arg0) __asm__("Auto_001e95bc");
extern "C" void Auto_001e95bc(uint32_t* arg0) {
void* r = FUN_001e95cc(arg0);
FUN_0017a54c(r);
}
