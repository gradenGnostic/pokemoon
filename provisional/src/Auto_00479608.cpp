// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_0017b204(uint8_t*);
extern uint32_t f_00100d94(uint32_t, uint32_t);
extern "C" bool Auto_00479608(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00479608");
extern "C" bool Auto_00479608(uint8_t* arg0, uint8_t* arg1) {
if (*(arg1 + 0x65) == 0u) {
    f_0017b204(arg1);
}
uint32_t v1 = *(uint32_t*)(arg1 + 0x60);
if (*(arg0 + 0x65) == 0u) {
    f_0017b204(arg0);
}
uint32_t v0 = *(uint32_t*)(arg0 + 0x60);
return f_00100d94(v0, v1) != 0u;
}
