// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_svc_00000023(void*);
void FUN_0030181c(void*);
extern "C" void Auto_0016a2e4(int32_t arg0) __asm__("Auto_0016a2e4");
extern "C" void Auto_0016a2e4(int32_t arg0) {
uint32_t* r4 = (uint32_t*)arg0;
void** r5 = (void**)((uint8_t*)r4 + 4);
if (*r5) {
    FUN_svc_00000023(*r5);
    *r5 = 0;
}
FUN_0030181c(r4);
}
