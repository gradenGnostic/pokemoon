// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00243570(void *);
extern "C" uint32_t Auto_001bc21c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001bc21c");
extern "C" uint32_t Auto_001bc21c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t l_value;
l_value = *(uint32_t *)(arg0 + 0x58);
return FUN_00243570(&l_value);
}
