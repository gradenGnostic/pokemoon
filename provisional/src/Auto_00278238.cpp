// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00278238(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00278238");
extern "C" void Auto_00278238(uint32_t* arg0, uint32_t arg1) {
arg0[0] = arg1; uint32_t* p = (uint32_t*)(uintptr_t)arg0[0]; uint32_t v = *p; uint32_t b0 = v & 0xffu; if (b0 >= 0xFu) b0 = 0u; *p = b0;
}
