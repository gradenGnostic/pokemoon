// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_00265688;
uint32_t FUN_00265d50(uint32_t arg0);
extern "C" uint32_t Auto_00265658(uint32_t* arg0) __asm__("Auto_00265658");
extern "C" uint32_t Auto_00265658(uint32_t* arg0) {
uint8_t* base = PTR_00265688;
uint8_t* value;
if (*(base + 4) == 0) {
    value = (uint8_t*)0;
} else {
    value = base + 0x14;
}
*arg0 = (uint32_t)(uintptr_t)value;
if (value == (uint8_t*)0) {
    return FUN_00265d50(0x2b);
}
return 0;
}
