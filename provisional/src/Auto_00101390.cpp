// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001004ac(uint32_t* arg0, uint16_t* arg1, uint32_t arg2);
void FUN_001012cc(uint32_t* arg0, uint16_t* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00101390(uint32_t* arg0, uint16_t* arg1, uint32_t arg2) __asm__("Auto_00101390");
extern "C" uint32_t Auto_00101390(uint32_t* arg0, uint16_t* arg1, uint32_t arg2) {
if (*(uint32_t*)((uint8_t*)arg0 + 0x14) != 0) {
    FUN_001004ac(arg0, arg1, arg2);
} else {
    FUN_001012cc(arg0, arg1, arg2);
}
return 1;
}
