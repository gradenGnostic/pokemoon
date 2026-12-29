// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_004977AC(uint8_t*, uint32_t);
uint32_t f_00497798(uint8_t*);
uint32_t f_0049780C(uint8_t*, uint32_t);
extern "C" uint32_t Auto_004a3028(uint8_t* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_004a3028");
extern "C" uint32_t Auto_004a3028(uint8_t* arg0, int32_t arg1, uint32_t arg2) {
uint8_t* p = arg0 + ((uint32_t)arg1 << 2) + 0x18;
if (f_004977AC(p, arg2) == 0) return 0;
f_00497798(p);
return f_0049780C(p, arg2);
}
