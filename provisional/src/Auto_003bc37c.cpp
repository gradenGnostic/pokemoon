// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint16_t** g_literal_003BC398;
void* f_003bc080(void* arg0, uint32_t arg1, void* arg2);
extern "C" void* Auto_003bc37c(void* arg0, uint32_t arg1) __asm__("Auto_003bc37c");
extern "C" void* Auto_003bc37c(void* arg0, uint32_t arg1) {
uint16_t* p = *(uint16_t**)((uint8_t*)g_literal_003BC398 + (uintptr_t)arg1 * 4u);
if (*p == 0x2Eu) {
    p = p + 1;
}
return f_003bc080(arg0, 4u, (void*)p);
}
