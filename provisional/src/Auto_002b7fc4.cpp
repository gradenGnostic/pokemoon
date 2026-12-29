// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002b7fc4() __asm__("Auto_002b7fc4");
extern "C" uint32_t Auto_002b7fc4() {
uint32_t* state_ptr = *(uint32_t**)0x002B7FE4u;
uint32_t mul = *(uint32_t*)0x002B7FE8u;
uint32_t inc = *(uint32_t*)0x002B7FECu;
uint32_t s = *state_ptr;
s = s * mul + inc;
*state_ptr = s;
return s >> 16;
}
