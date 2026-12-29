// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ded8c(uint8_t* arg0);
uint8_t* FUN_003de8c8(uint8_t* arg0, uint8_t* arg1);
void FUN_00357688(uint8_t* arg0);
extern "C" void Auto_00461b48(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_00461b48");
extern "C" void Auto_00461b48(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
uint8_t v0[12];
FUN_003ded8c(v0);
FUN_00357688(FUN_003de8c8(v0, arg3));
}
