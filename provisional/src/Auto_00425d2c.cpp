// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_00425D60;
extern void f_003e6c40(uint32_t arg0);
extern uint8_t* f_004489ec(uint8_t* arg0);
extern uint32_t f_00421b00(uint8_t* arg0);
extern "C" uint32_t Auto_00425d2c(uint8_t* arg0) __asm__("Auto_00425d2c");
extern "C" uint32_t Auto_00425d2c(uint8_t* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v = lit_00425D60;
*(uint32_t*)(self + 0x00) = v;
*(uint32_t*)(self + 0x18) = v + 0x28;
f_003e6c40(0x20);
return f_00421b00(f_004489ec(self + 0x20) - 0x20);
}
