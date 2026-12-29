// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_00465d6c(uint32_t);
extern "C" void FUN_004681ac(uint32_t*);
extern "C" void Auto_00468aa8(uint32_t* arg0) __asm__("Auto_00468aa8");
extern "C" void Auto_00468aa8(uint32_t* arg0) {
(void)FUN_00465d6c(0xbu);
*((uint8_t*)arg0 + 9) = 0xb;
FUN_004681ac((uint32_t*)arg0);
}
