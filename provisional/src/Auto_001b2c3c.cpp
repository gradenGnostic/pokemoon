// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_001b28c4(void* arg0, uint32_t arg1);
extern void f_00233734(void* arg0, void* arg1);
extern void* f_00233580(void* arg0);
extern uint32_t lit_001B2C7C;
extern "C" void* Auto_001b2c3c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001b2c3c");
extern "C" void* Auto_001b2c3c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r4 = (uint8_t*)arg0;
*(uint32_t*)r4 = lit_001B2C7C;
f_001b28c4(r4, 0);
uint32_t tmp = 0;
f_00233734(r4 + 8, &tmp);
void* r0 = f_00233580(r4 + 8);
return (uint8_t*)r0 - 8;
}
