// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_00491f88(uint32_t arg0);
uint32_t f_00491870(uint32_t arg0);
uint32_t f_003181d8(uint32_t arg0);
extern "C" uint32_t Auto_00492bf8(uint8_t* arg0) __asm__("Auto_00492bf8");
extern "C" uint32_t Auto_00492bf8(uint8_t* arg0) {
uint32_t v = *(uint32_t *)(arg0 + 0x0c);
if (f_00491f88(v) != 0x2a4) return 0;
return f_003181d8(f_00491870(*(uint32_t *)(arg0 + 0x0c)));
}
