// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_00491fb4(uint32_t);
extern uint32_t f_00491a68(uint32_t);
extern uint32_t f_00491124(uint32_t, uint8_t*);
extern "C" uint32_t Auto_00492840(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00492840");
extern "C" uint32_t Auto_00492840(uint8_t* arg0, uint8_t* arg1) {
uint32_t c = *(uint32_t*)(arg0 + 0x0c);
if (f_00491fb4(c) != (uint32_t)*(arg1 + 4)) return 0u;
if (f_00491a68(c) != *(uint32_t*)arg1) return 0u;
if (f_00491124(c, arg1 + 6) != 0u) return 1u;
return 0u;
}
