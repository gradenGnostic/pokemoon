// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_003edc14(uint32_t arg0) __asm__("Auto_003edc14");
extern "C" uint32_t Auto_003edc14(uint32_t arg0) {
uint32_t* g = (uint32_t*)(uintptr_t)0x003EDC4C; if (*g == 0) FUN_001074bc(0, 0, 0); *g = 0; return arg0;
}
