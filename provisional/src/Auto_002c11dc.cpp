// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *PTR_002C11F0;
uint32_t FUN_00556b8c(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_002c11dc(uint32_t arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_002c11dc");
extern "C" uint32_t Auto_002c11dc(uint32_t arg0, int32_t arg1, uint32_t arg2) {
uint8_t *b = PTR_002C11F0;
return FUN_00556b8c(arg0, arg1, *(uint32_t *)(b + 0x28), *(uint32_t *)(b + 0x2C));
}
