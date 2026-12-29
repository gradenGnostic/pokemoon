// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489da4(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0048b85c(void* arg0) __asm__("Auto_0048b85c");
extern "C" uint32_t Auto_0048b85c(void* arg0) {
uint32_t tmp = 0;
if (FUN_00489da4((uint8_t*)arg0 + 4, &tmp, 4) == 0) return 0;
if ((tmp & 0xff) != 0) return 1;
return 0;
}
