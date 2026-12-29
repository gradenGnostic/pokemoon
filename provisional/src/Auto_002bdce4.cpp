// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_002b3364(void* arg0);
extern void* FUN_002b3474(void* arg0, void* arg1);
extern "C" void* Auto_002bdce4(void* arg0) __asm__("Auto_002bdce4");
extern "C" void* Auto_002bdce4(void* arg0) {
void* v0 = FUN_002b3364(arg0);
return FUN_002b3474(v0, arg0);
}
