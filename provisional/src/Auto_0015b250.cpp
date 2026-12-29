// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0015b920(uint8_t*, uint8_t*, uint32_t, int32_t);
uint32_t FUN_0033cacc(uint32_t, uint8_t*, int8_t*);
void FUN_0015b690(uint8_t*, uint32_t, int8_t*);
extern "C" int32_t Auto_0015b250(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_0015b250");
extern "C" int32_t Auto_0015b250(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
int8_t tmp = 0;
FUN_0015b920(arg0, arg0 + 0x10, arg1, arg2);
uint32_t val = FUN_0033cacc(*(uint32_t*)(void*)arg0, arg0 + 0x10, &tmp);
arg0[0x0e] = (uint8_t)val;
FUN_0015b690(arg0, val, &tmp);
return (int32_t)tmp;
}
