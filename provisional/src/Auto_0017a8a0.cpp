// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t *FUN_0017a8f0(uint8_t*, uint8_t*, uint32_t, uint32_t);
extern uint32_t g_lit_0017A8C4;
extern "C" uint8_t* Auto_0017a8a0(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0017a8a0");
extern "C" uint8_t* Auto_0017a8a0(uint8_t* arg0, uint32_t arg1) {
uint8_t tmp[12];
return FUN_0017a8f0(tmp, arg0, g_lit_0017A8C4, arg1);
}
