// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_003f23c8(uint8_t* arg0);
extern "C" void Auto_00425cac(uint8_t* arg0) __asm__("Auto_00425cac");
extern "C" void Auto_00425cac(uint8_t* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t r = f_003f23c8(self + 0x20);
*(uint32_t*)(self + 0x2E8) = r;
}
