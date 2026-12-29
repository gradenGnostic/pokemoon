// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003bfbdc(void* arg0, uint32_t arg1);
void* FUN_003bee10(void* arg0, uint32_t arg1, void* arg2);
extern "C" void* Auto_003bedec(void* arg0, uint32_t arg1) __asm__("Auto_003bedec");
extern "C" void* Auto_003bedec(void* arg0, uint32_t arg1) {
void* r2 = FUN_003bfbdc(arg0, arg1);
return FUN_003bee10(arg0, arg1, r2);
}
