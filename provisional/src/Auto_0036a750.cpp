// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0036a76c;
void* FUN_00361c6c(void* arg0);
extern "C" void* Auto_0036a750(void* arg0) __asm__("Auto_0036a750");
extern "C" void* Auto_0036a750(void* arg0) {
arg0 = FUN_00361c6c(arg0);
*(uint32_t*)((uint8_t*)arg0 + 0x34u) = 0u;
*(uint32_t*)arg0 = DAT_0036a76c;
return arg0;
}
