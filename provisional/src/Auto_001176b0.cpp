// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t Auto_001176b0(uint32_t arg0, uint32_t arg1) __asm__("__aeabi_uidivmod");
extern "C" uint64_t Auto_001176b0(uint32_t arg0, uint32_t arg1) {
uint32_t q;
uint32_t r;
q = arg0 / arg1;
r = arg0 % arg1;
return (uint64_t)q | ((uint64_t)r << 32);
}
