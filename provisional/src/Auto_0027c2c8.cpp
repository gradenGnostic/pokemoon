// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107d1c(void);
uint32_t FUN_001052ac(uint8_t);
void FUN_00107e14(void);
extern "C" uint32_t Auto_0027c2c8(uint8_t arg0) __asm__("Auto_0027c2c8");
extern "C" uint32_t Auto_0027c2c8(uint8_t arg0) {
FUN_00107d1c();
uint32_t ret = FUN_001052ac(arg0);
FUN_00107e14();
return ret;
}
