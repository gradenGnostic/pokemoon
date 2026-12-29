// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00555e10(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_00555e10");
extern "C" void Auto_00555e10(uint32_t* arg0, uint32_t* arg1) {
*((uint8_t*)arg0 + 4) = 1; *arg0 = *arg1;
}
