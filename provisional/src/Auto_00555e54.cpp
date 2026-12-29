// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00555e54(uint32_t* arg0, uint32_t* arg1, uint16_t arg2) __asm__("Auto_00555e54");
extern "C" void Auto_00555e54(uint32_t* arg0, uint32_t* arg1, uint16_t arg2) {
*((uint8_t*)arg0 + 4) = 2; *((uint16_t*)((uint8_t*)arg0 + 6)) = arg2; *arg0 = *arg1;
}
