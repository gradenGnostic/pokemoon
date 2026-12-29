// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003e0d7c;
extern void* DAT_003e0d80;
void FUN_003e07c8(void*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
void FUN_0030181c(void*);
extern "C" void Auto_003e0d30(void* arg0) __asm__("Auto_003e0d30");
extern "C" void Auto_003e0d30(void* arg0) {
*(void**)arg0 = DAT_003e0d7c;
FUN_003e07c8(arg0);
if (DAT_003e0d80 == 0) FUN_001074bc(0, 0, 0);
DAT_003e0d80 = 0;
FUN_0030181c(arg0);
}
