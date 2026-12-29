// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_00465d6c(uint32_t);
extern "C" void FUN_004681ac(uint32_t*);
extern "C" void Auto_00468a60(uint32_t* arg0) __asm__("Auto_00468a60");
extern "C" void Auto_00468a60(uint32_t* arg0) {
(void)FUN_00465d6c(2u);
*((uint8_t*)arg0 + 9) = 2;
FUN_004681ac((uint32_t*)arg0);
}
