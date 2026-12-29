// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003394f8(uint32_t* arg0, const uint32_t* arg1, uint32_t arg2) __asm__("Auto_003394f8");
extern "C" void Auto_003394f8(uint32_t* arg0, const uint32_t* arg1, uint32_t arg2) {
((uint32_t*)arg0)[2] = ((const uint32_t*)arg1)[0];
((uint32_t*)arg0)[3] = ((const uint32_t*)arg1)[1];
((uint32_t*)arg0)[4] = ((const uint32_t*)arg1)[2];
uint32_t v = ((const uint32_t*)arg1)[3];
((uint32_t*)arg0)[1] = arg2;
((uint32_t*)arg0)[5] = v;
}
