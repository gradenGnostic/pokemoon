// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t f_0010197c(uint8_t* arg0, int32_t* arg1, uint32_t arg2);
extern "C" int32_t Auto_00100764(uint8_t* arg0, int32_t* arg1, uint32_t arg2) __asm__("Auto_00100764");
extern "C" int32_t Auto_00100764(uint8_t* arg0, int32_t* arg1, uint32_t arg2) {
return f_0010197c(arg0, arg1, arg2);
}
