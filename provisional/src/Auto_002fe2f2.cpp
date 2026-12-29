// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_002fe314;
uint64_t FUN_002ffbe0(void* arg0, uint32_t* arg1);
extern "C" uint64_t Auto_002fe2f2(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_002fe2f2");
extern "C" uint64_t Auto_002fe2f2(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) {
uint32_t buf[15];
buf[2] = arg1;
buf[5] = 1u;
buf[1] = arg3;
buf[3] = (uint32_t)(0x002FE304u + DAT_002fe314);
buf[4] = arg0;
return FUN_002ffbe0((void*)buf, arg2);
}
