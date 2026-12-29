// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00489da4(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0048b8a0(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0048b8a0");
extern "C" uint32_t Auto_0048b8a0(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp = 0;
if (FUN_00489da4((uint8_t*)arg0 + 4, &tmp, 4u) == 0) return 0;
return (tmp << 8) >> 24;
}
