// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_003EA20C;
void sub_0035E958(uint32_t arg0);
void sub_003D1684(void* arg0);
extern "C" void Auto_003ea1e0() __asm__("Auto_003ea1e0");
extern "C" void Auto_003ea1e0() {
uint8_t* base = *(uint8_t**)g_003EA20C;
uint32_t* vtbl = *(uint32_t**)base;
((void (*)(void*))(uintptr_t)vtbl[2])((void*)base);
sub_0035E958(0);
sub_003D1684(*(void**)(base + 0x18));
}
