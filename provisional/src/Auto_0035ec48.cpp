// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_0035ec70;
void FUN_00358090(uint32_t arg0);
void FUN_0017090c(void* arg0);
extern "C" void* Auto_0035ec48(void* arg0) __asm__("Auto_0035ec48");
extern "C" void* Auto_0035ec48(void* arg0) {
*(uint32_t*)arg0 = g_literal_0035ec70;
FUN_00358090(*(uint32_t*)((uint8_t*)arg0 + 0x1c));
FUN_0017090c((uint8_t*)arg0 + 4);
return arg0;
}
