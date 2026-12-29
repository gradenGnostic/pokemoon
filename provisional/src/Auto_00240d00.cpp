// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00240d00(uint32_t* arg0, uint8_t* arg1) __asm__("Auto_00240d00");
extern "C" void Auto_00240d00(uint32_t* arg0, uint8_t* arg1) {
uint8_t v = *arg1; arg0[2] = 0xA4u; arg0[1] = *(uint32_t*)(uintptr_t)0x00240D30; arg0[0] = (v != 0) ? *(uint32_t*)(uintptr_t)0x00240D28 : *(uint32_t*)(uintptr_t)0x00240D2C;
}
