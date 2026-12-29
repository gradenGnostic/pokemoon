// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00104db8(uint32_t* arg0);
extern "C" uint32_t Auto_003e7ba4(uint32_t* arg0) __asm__("Auto_003e7ba4");
extern "C" uint32_t Auto_003e7ba4(uint32_t* arg0) {
FUN_00104db8(arg0);
arg0[0] = 1;
return 1;
}
