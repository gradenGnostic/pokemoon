// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_001e82e4(uint8_t* p0, uint32_t p1);
uint32_t FUN_00179480(uint8_t* p0, uint8_t* p1);
extern "C" uint32_t Auto_00217d50(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00217d50");
extern "C" uint32_t Auto_00217d50(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r = FUN_001e82e4(arg1, 0);
uint32_t s;
if (r == 0) {
    r = (uint8_t*)&s;
}
return FUN_00179480(arg0, r);
}
