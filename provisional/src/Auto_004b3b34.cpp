// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004b3b34(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004b3b34");
extern "C" void Auto_004b3b34(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
(void)arg1;
(void)arg2;
uint8_t* base = arg0 - 8;
void* o = *(void**)(arg0 + 0x7c);
if (o == 0) {
    o = *(void**)(base + 0x84);
    if (o == 0) return;
}
void* vt = *(void**)o;
((void(*)(void*))*(void**)((uint8_t*)vt + 0x14))(o);
}
