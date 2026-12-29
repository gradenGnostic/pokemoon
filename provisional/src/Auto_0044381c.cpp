// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00172d98(uint32_t*);
extern "C" void Auto_0044381c(void* arg0) __asm__("Auto_0044381c");
extern "C" void Auto_0044381c(void* arg0) {
void* r4 = arg0;
uint32_t t[2] = {0, 0};
FUN_00172d98(t);
*(uint32_t*)((uint8_t*)r4 + 0x48) = t[0];
*(uint32_t*)((uint8_t*)r4 + 0x4c) = t[1];
return;
}
