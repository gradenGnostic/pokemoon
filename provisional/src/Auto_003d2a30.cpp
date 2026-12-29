// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003d2198(uint32_t* arg0, void* arg1);
extern "C" uint32_t* Auto_003d2a30(uint32_t* arg0, void* arg1) __asm__("Auto_003d2a30");
extern "C" uint32_t* Auto_003d2a30(uint32_t* arg0, void* arg1) {
arg0[0] = 0;
FUN_003d2198(arg0, arg1);
return arg0;
}
