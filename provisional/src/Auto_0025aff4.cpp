// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0025a6a8(void*, uint32_t, uint32_t*, uint32_t*);
extern void* g_literal_0025B008;
extern "C" uint32_t Auto_0025aff4(uint32_t arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_0025aff4");
extern "C" uint32_t Auto_0025aff4(uint32_t arg0, uint32_t* arg1, uint32_t* arg2) {
return FUN_0025a6a8(g_literal_0025B008, arg0, arg1, arg2);
}
