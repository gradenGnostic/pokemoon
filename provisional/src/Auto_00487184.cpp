// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489da4(const void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00487184(const void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00487184");
extern "C" uint32_t Auto_00487184(const void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp = 0;
if (FUN_00489da4(arg0, &tmp, 2) == 0) return 0;
return (tmp >> 8) & 0xFF;
}
