// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0035be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_003a250c(uint32_t* arg0, uint8_t arg1) __asm__("Auto_003a250c");
extern "C" void Auto_003a250c(uint32_t* arg0, uint8_t arg1) {
uint32_t* o = arg0;
uint32_t** v0 = (uint32_t**)o[0];
if (((uint32_t(*)(uint32_t*))v0[6])(o) != 0) {
    FUN_0035be88(0u, 0u, 0u, 0u);
    return;
}
uint32_t** v1 = (uint32_t**)o[0];
((void(*)(uint32_t*, uint32_t))v1[11])(o, 0u);
uint32_t* p = (uint32_t*)o[69];
((uint8_t*)p)[0xec] = arg1;
((uint8_t*)o)[4] = 2;
}
