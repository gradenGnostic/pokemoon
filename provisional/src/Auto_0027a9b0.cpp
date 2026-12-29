// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0027a4dc(uint32_t arg0, const void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t Auto_0027a9b0(uint32_t arg0, uint8_t arg1) __asm__("Auto_0027a9b0");
extern "C" uint32_t Auto_0027a9b0(uint32_t arg0, uint8_t arg1) {
uint32_t local[2];
local[0] = arg0;
((uint8_t*)local)[4] = arg1;
return FUN_0027a4dc(5u, (const void*)local, 8u, 0u, 0u, 0u);
}
