// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00233568;
void FUN_002331c8(uint8_t* arg0, uint32_t arg1);
void FUN_002332d0(uint8_t* arg0, uint32_t arg1);
extern "C" uint8_t* Auto_00233514(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_00233514");
extern "C" uint8_t* Auto_00233514(uint8_t* arg0, const uint8_t* arg1) {
*(uint32_t*)arg0 = DAT_00233568;
*(uint32_t*)(arg0 + 8) = 0;
*(uint8_t*)(arg0 + 0x0c) = 1;
*(uint32_t*)(arg0 + 4) = 0;
*(uint32_t*)(arg0 + 8) = *(const uint32_t*)(arg1 + 8);
uint32_t v = *(const uint32_t*)(arg1 + 4);
if (v != 0) {
    FUN_002331c8(arg0, v);
} else {
    FUN_002332d0(arg0, v);
}
return arg0;
}
