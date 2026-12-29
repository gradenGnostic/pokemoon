// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00412af0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_004129f8(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint8_t* Auto_004181a0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_004181a0");
extern "C" uint8_t* Auto_004181a0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t buf[16];
FUN_00412af0(buf, *(uint32_t*)(arg0 + 0x20), arg4, arg5);
FUN_004129f8(buf, arg1, arg2, arg3);
return buf;
}
