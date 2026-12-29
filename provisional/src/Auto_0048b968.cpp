// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489da4(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0048b968(void* arg0) __asm__("Auto_0048b968");
extern "C" uint32_t Auto_0048b968(void* arg0) {
uint8_t tmp = 0;
if (FUN_00489da4((uint8_t*)arg0 + 4, &tmp, 1) != 0) return (uint32_t)tmp;
return 0x7f;
}
