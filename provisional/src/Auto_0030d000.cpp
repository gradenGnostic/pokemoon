// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0030d034;
void FUN_00358090(void* arg0);
void* FUN_0030181c(void* arg0);
extern "C" void* Auto_0030d000(void* arg0) __asm__("Auto_0030d000");
extern "C" void* Auto_0030d000(void* arg0) {
void* v = *(void**)((uint8_t*)arg0 + 0x10);
*(uint32_t*)arg0 = DAT_0030d034;
if (v != 0) {
    FUN_00358090(v);
    *(void**)((uint8_t*)arg0 + 0x10) = 0;
}
return FUN_0030181c(arg0);
}
