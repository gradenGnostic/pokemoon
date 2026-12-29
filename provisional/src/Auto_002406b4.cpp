// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00240764(void* arg0);
extern "C" void* Auto_002406b4(void* arg0, void* arg1) __asm__("Auto_002406b4");
extern "C" void* Auto_002406b4(void* arg0, void* arg1) {
*(uint8_t*)((uint8_t*)arg0 + 8) = 0;
FUN_00240764(arg0);
return arg0;
}
