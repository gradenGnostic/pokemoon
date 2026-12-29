// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002406e4(uint8_t* arg0, double arg1) __asm__("Auto_002406e4");
extern "C" void Auto_002406e4(uint8_t* arg0, double arg1) {
*(uint32_t*)arg0 = ((const uint32_t*)(const void*)&arg1)[0];
((uint32_t*)arg0)[1] = ((const uint32_t*)(const void*)&arg1)[1];
arg0[8] = 2;
}
