// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001c614c;
void FUN_00233734(void*, void*);
void* FUN_00233580(void*);
extern "C" void* Auto_001c611c(void* arg0) __asm__("Auto_001c611c");
extern "C" void* Auto_001c611c(void* arg0) {
uint32_t local0 = 0;
*(uint32_t*)arg0 = DAT_001c614c;
FUN_00233734(arg0, (void*)&local0);
return FUN_00233580(arg0);
}
