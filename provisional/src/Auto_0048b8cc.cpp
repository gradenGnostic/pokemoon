// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489da4(const uint8_t *arg0, void *arg1, uint32_t arg2);
extern "C" uint32_t Auto_0048b8cc(const uint8_t* arg0) __asm__("Auto_0048b8cc");
extern "C" uint32_t Auto_0048b8cc(const uint8_t* arg0) {
uint32_t tmp = 0;
if (FUN_00489da4(arg0 + 4, &tmp, 2u) != 0) return tmp & 0xffu;
return 0x40u;
}
