// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00489da4(void*, void*, uint32_t);
extern "C" uint32_t Auto_004872f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004872f4");
extern "C" uint32_t Auto_004872f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t spval = 0u;
int32_t res = FUN_00489da4((uint8_t*)arg0 + 4, &spval, 2u);
if (res == 0) return 0u;
return (spval >> 8) & 0xffu;
}
