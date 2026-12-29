// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00489da4(void*, void*, uint32_t);
extern "C" uint32_t Auto_004885c0(uint8_t* arg0) __asm__("Auto_004885c0");
extern "C" uint32_t Auto_004885c0(uint8_t* arg0) {
uint32_t tmp = 0;
if (FUN_00489da4(arg0 + 0x18, &tmp, 2) != 0) return tmp;
return 0;
}
