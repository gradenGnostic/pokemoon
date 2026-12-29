// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001fdf70(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4);
extern "C" uint32_t Auto_004adc60(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_004adc60");
extern "C" uint32_t Auto_004adc60(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) {
uint32_t v = arg3;
return FUN_001fdf70(arg0 + 8, arg1, arg2, &v, arg4);
}
