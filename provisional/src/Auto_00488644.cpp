// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00489da4(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00488644(void* arg0) __asm__("Auto_00488644");
extern "C" uint32_t Auto_00488644(void* arg0) {
uint32_t tmp = 0;
if (FUN_00489da4((uint8_t*)arg0 + 24, &tmp, 0) == 0) return 0;
uint32_t v = (tmp >> 8) & 0xffu;
if (v != 1) return 0;
return v;
}
