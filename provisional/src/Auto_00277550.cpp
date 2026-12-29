// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00558acc(uint16_t*, uint32_t, uint16_t*, uint32_t*);
extern "C" uint32_t Auto_00277550(uint16_t* arg0, uint16_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00277550");
extern "C" uint32_t Auto_00277550(uint16_t* arg0, uint16_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp = arg2;
(void)arg3;
return FUN_00558acc(arg0, 0x7FFFFFFFu, arg1, &tmp);
}
