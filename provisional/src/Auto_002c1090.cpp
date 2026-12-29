// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *PTR_002C10A4;
uint32_t FUN_00556b8c(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_002c1090(uint32_t arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_002c1090");
extern "C" uint32_t Auto_002c1090(uint32_t arg0, int32_t arg1, uint32_t arg2) {
uint8_t *b = PTR_002C10A4;
return FUN_00556b8c(arg0, arg1, *(uint32_t *)(b + 0x40), *(uint32_t *)(b + 0x44));
}
