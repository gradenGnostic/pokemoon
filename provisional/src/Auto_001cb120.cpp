// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001af3d8(void* arg0, void* arg1);
extern "C" void* Auto_001cb120(void* arg0, void* arg1) __asm__("Auto_001cb120");
extern "C" void* Auto_001cb120(void* arg0, void* arg1) {
FUN_001af3d8(arg1, arg0);
return arg1;
}
