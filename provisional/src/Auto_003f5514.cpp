// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003f5560;
extern void* DAT_003f5564;
void FUN_003f512c(void*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
void FUN_0030181c(void*);
extern "C" void Auto_003f5514(void* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_003f5514");
extern "C" void Auto_003f5514(void* arg0, uint32_t* arg1, uint32_t arg2) {
*(void**)arg0 = DAT_003f5560;
FUN_003f512c(arg0);
if (DAT_003f5564 == 0) FUN_001074bc(0, 0, 0);
DAT_003f5564 = 0;
FUN_0030181c(arg0);
}
