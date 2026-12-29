// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t SVC_28(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_00258da8(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00258da8");
extern "C" void Auto_00258da8(uint32_t* arg0, uint32_t arg1) {
uint64_t result = SVC_28((uint32_t)arg0, arg1);
arg0[0] = (uint32_t)result;
arg0[1] = (uint32_t)(result >> 32);
}
