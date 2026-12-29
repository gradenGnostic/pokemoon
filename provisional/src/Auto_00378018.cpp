// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *f_0031ef08(uint8_t *arg0, uint32_t arg1);
extern uint32_t f_00491ef0(uint8_t *arg0);
extern uint32_t f_004935ac(uint8_t *arg0);
extern uint32_t f_003158a4(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_00378018(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3, uint32_t arg4) __asm__("Auto_00378018");
extern "C" uint32_t Auto_00378018(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3, uint32_t arg4) {
uint32_t b;
b = (uint32_t)*(uint8_t *)(arg3 + 0x18u);
if (b > arg0) {
    uint8_t *p;
    uint32_t v6;
    uint32_t v0;
    p = f_0031ef08(arg3, arg0);
    v6 = f_00491ef0(p);
    v0 = f_004935ac(p);
    return f_003158a4(v0, v6);
}
return b;
}
