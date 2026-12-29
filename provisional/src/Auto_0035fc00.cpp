// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_0035fc20;
void FUN_00301a70(void* arg0, uint32_t arg1);
extern "C" void* Auto_0035fc00(void* arg0) __asm__("Auto_0035fc00");
extern "C" void* Auto_0035fc00(void* arg0) {
void* v = *(void**)((uint8_t*)arg0 + 8);
if (v != 0) {
    FUN_00301a70(v, g_literal_0035fc20);
}
return arg0;
}
