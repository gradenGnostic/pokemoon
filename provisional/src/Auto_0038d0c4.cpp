// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0038d0e0;
void FUN_003f46ac(void*);
extern "C" void Auto_0038d0c4(void* arg0) __asm__("Auto_0038d0c4");
extern "C" void Auto_0038d0c4(void* arg0) {
*(uint32_t*)arg0 = DAT_0038d0e0;
FUN_003f46ac(arg0);
}
